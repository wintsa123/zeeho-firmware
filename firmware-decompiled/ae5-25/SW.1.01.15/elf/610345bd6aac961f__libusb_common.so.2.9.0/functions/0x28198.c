// 功能：通过过程链接表转发对 android::BpInterface::BpInterface 的调用。
// 名称：BpInterface
// 地址：0x28198
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::BpInterface<usb::IUsbManagerNotifier>::BpInterface
          (BpInterface<usb::IUsbManagerNotifier> *this,sp *param_1)

{
  BpInterface(this,param_1);
  return;
}
