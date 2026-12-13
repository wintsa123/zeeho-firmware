// 功能：析构 SPDeviceManagerCallbackWapper 对象。
// 名称：~SPDeviceManagerCallbackWapper
// 地址：0x150c8
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerCallbackWapper::~SPDeviceManagerCallbackWapper() */

SPDeviceManagerCallbackWapper * __thiscall
sp_device::SPDeviceManagerCallbackWapper::~SPDeviceManagerCallbackWapper
          (SPDeviceManagerCallbackWapper *this)

{
  ~SPDeviceManagerCallbackWapper(this);
  operator_delete(this,0x28);
  return this;
}
