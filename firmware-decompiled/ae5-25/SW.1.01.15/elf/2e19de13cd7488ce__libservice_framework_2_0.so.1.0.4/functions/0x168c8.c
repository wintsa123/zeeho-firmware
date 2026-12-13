// 功能：析构 IPCInt64 对象。
// 名称：~IPCInt64
// 地址：0x168c8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCInt64::~IPCInt64() */

IPCInt64 * __thiscall service_framework::IPCInt64::~IPCInt64(IPCInt64 *this)

{
  operator_delete(this,0x10);
  return this;
}
