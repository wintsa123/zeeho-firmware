// 功能：析构 DeviceManagerNotifierProxy 对象。
// 名称：~DeviceManagerNotifierProxy
// 地址：0x1fea4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy() */

DeviceManagerNotifierProxy * __thiscall
device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy(DeviceManagerNotifierProxy *this)

{
  ~DeviceManagerNotifierProxy(this);
  operator_delete(this,0x38);
  return this;
}
