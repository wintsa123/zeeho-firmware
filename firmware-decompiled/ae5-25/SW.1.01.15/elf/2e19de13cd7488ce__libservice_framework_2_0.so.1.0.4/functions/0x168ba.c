// 功能：析构 IPCBool 对象。
// 名称：~IPCBool
// 地址：0x168ba
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCBool::~IPCBool() */

IPCBool * __thiscall service_framework::IPCBool::~IPCBool(IPCBool *this)

{
  operator_delete(this,8);
  return this;
}
