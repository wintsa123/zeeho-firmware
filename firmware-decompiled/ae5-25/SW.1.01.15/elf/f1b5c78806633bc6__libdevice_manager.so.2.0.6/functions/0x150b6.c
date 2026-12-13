// 功能：析构 SPDeviceManagerCallbackWapper 对象。
// 名称：~SPDeviceManagerCallbackWapper
// 地址：0x150b6
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerCallbackWapper::~SPDeviceManagerCallbackWapper() */

void __thiscall
sp_device::SPDeviceManagerCallbackWapper::~SPDeviceManagerCallbackWapper
          (SPDeviceManagerCallbackWapper *this)

{
  ~SPDeviceManagerCallbackWapper(this + *(int *)(*(int *)this + -0x1c));
  return;
}
