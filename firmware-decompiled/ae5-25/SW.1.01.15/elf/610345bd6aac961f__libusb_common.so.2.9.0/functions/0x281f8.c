// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x281f8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<usb::IUsbManagerNotifier>::~BnInterface
          (BnInterface<usb::IUsbManagerNotifier> *this)

{
  ~BnInterface(this);
  return;
}
