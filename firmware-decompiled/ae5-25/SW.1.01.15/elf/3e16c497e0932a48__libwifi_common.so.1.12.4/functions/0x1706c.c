// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x1706c
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotify::~ServiceNotify() */

ServiceNotify * __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  ~ServiceNotify(this);
  operator_delete(this,0xc);
  return this;
}
