// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x13e14
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall android::sp<usb::IUsbManager>::~sp(sp<usb::IUsbManager> *this)

{
  ~sp(this);
  return;
}
