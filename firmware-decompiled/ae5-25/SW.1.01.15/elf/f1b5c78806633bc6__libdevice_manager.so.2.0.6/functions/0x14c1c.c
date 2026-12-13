// 功能：析构 SPDeviceManagerImpl 对象。
// 名称：~SPDeviceManagerImpl
// 地址：0x14c1c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::~SPDeviceManagerImpl() */

SPDeviceManagerImpl * __thiscall
sp_device::SPDeviceManagerImpl::~SPDeviceManagerImpl(SPDeviceManagerImpl *this)

{
  ~SPDeviceManagerImpl(this);
  operator_delete(this,0x10);
  return this;
}
