// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "usb.UsbManagerNotifier"，并访问全局量 DAT_00048450。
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
