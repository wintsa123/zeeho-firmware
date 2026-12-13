// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1db32
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<device::IDeviceManager>::~BpInterface() */

void __thiscall
android::BpInterface<device::IDeviceManager>::~BpInterface
          (BpInterface<device::IDeviceManager> *this)

{
  ~BpInterface(this + -4);
  return;
}
