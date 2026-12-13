// 功能：析构 IPCDouble 对象。
// 名称：~IPCDouble
// 地址：0x168d6
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCDouble::~IPCDouble() */

IPCDouble * __thiscall service_framework::IPCDouble::~IPCDouble(IPCDouble *this)

{
  operator_delete(this,0x10);
  return this;
}
