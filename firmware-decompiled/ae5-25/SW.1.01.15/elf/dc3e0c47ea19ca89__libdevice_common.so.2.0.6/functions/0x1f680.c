// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1f680
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface() */

void __thiscall
android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface
          (BnInterface<device::IDeviceManagerNotifier> *this)

{
  ~BnInterface(this + -4);
  return;
}
