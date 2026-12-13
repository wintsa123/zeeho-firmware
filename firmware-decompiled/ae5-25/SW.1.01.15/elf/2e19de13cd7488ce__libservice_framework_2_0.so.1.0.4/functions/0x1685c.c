// 功能：析构 IPCBoolArray 对象。
// 名称：~IPCBoolArray
// 地址：0x1685c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCBoolArray::~IPCBoolArray() */

IPCBoolArray * __thiscall service_framework::IPCBoolArray::~IPCBoolArray(IPCBoolArray *this)

{
  ~IPCBoolArray(this);
  operator_delete(this,0xc);
  return this;
}
