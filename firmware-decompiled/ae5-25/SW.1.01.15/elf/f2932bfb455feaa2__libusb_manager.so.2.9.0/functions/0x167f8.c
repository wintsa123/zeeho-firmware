// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x167f8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall android::sp<usb::UsbConfigItf>::~sp(sp<usb::UsbConfigItf> *this)

{
  ~sp(this);
  return;
}
