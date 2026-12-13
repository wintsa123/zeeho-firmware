// 功能：析构 IPCFileDescriptor 对象。
// 名称：~IPCFileDescriptor
// 地址：0x168ac
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCFileDescriptor::~IPCFileDescriptor() */

IPCFileDescriptor * __thiscall
service_framework::IPCFileDescriptor::~IPCFileDescriptor(IPCFileDescriptor *this)

{
  operator_delete(this,8);
  return this;
}
