// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x24834
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotify::~ServiceNotify() */

ServiceNotify * __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  ~ServiceNotify(this);
  operator_delete(this,0xc);
  return this;
}
