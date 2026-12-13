// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1d4bc
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManager>::onAsBinder() */

BnInterface<device::IDeviceManager> * __thiscall
android::BnInterface<device::IDeviceManager>::onAsBinder(BnInterface<device::IDeviceManager> *this)

{
  return this + 4;
}
