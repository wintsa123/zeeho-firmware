// 功能：将调用转交给 attach。
// 名称：attach
// 地址：0x200da
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManagerNotifierWapper::attach(android::sp<device::DeviceItf>
   const&) */

void __thiscall
device::DeviceManagerNotifierWapper::attach(DeviceManagerNotifierWapper *this,sp *param_1)

{
  attach((sp *)(this + *(int *)(*(int *)this + -0x10)));
  return;
}
