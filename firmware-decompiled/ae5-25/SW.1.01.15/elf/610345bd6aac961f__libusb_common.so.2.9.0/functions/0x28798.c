// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x28798
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  android::String16::String16
            ((String16 *)&usb::IUsbManagerNotifier::descriptor,"usb.UsbManagerNotifier");
  __aeabi_atexit(&usb::IUsbManagerNotifier::descriptor,android::String16::~String16,&DAT_00048450);
  return;
}
