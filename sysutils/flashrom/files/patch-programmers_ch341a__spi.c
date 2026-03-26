--- programmers/ch341a_spi.c.orig	2026-12-11 08:13:50 UTC
+++ programmers/ch341a_spi.c
@@ -66,7 +66,7 @@
 
 
 /* Number of parallel IN transfers. 32 seems to produce the most stable throughput on Windows. */
-#define USB_IN_TRANSFERS 32
+#define USB_IN_TRANSFERS 1
 
 struct ch341a_spi_data {
 	struct libusb_device_handle *handle;
@@ -420,7 +420,7 @@ static int ch341a_spi_init(const struct programmer_cfg
 
 	/* Enable information, warning, and error messages (only). */
 #if LIBUSB_API_VERSION < 0x01000106
-	libusb_set_debug(NULL, 3);
+	libusb_set_debug(NULL, 0);
 #else
 	libusb_set_option(NULL, LIBUSB_OPTION_LOG_LEVEL, LIBUSB_LOG_LEVEL_INFO);
 #endif
