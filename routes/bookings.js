const express = require('express');
const router = express.Router();
const {
    createBooking,
    getMyBookings,
    getAllBookings,
    cancelBooking,
    getBooking,
    getDashboardStats,
    getBookingsByUser,
    checkAvailability,
    getBookedRooms
} = require('../controllers/bookingController');
const auth = require('../middleware/auth');
const checkRole = require('../middleware/roleCheck');

router.post('/check-availability', auth, checkRole('user'), checkAvailability);
router.post('/booked-rooms', auth, checkRole('user'), getBookedRooms);
router.post('/', auth, checkRole('user'), createBooking);
router.get('/my-bookings', auth, checkRole('user'), getMyBookings);
router.get('/', auth, checkRole('admin'), getAllBookings);
router.get('/stats', auth, checkRole('admin'), getDashboardStats);
router.get('/user/:userId', auth, checkRole('admin'), getBookingsByUser);
router.get('/:id', auth, getBooking);
router.patch('/:id/cancel', auth, checkRole('user'), cancelBooking);

module.exports = router;
