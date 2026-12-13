// 功能：析构 IPCIntArray 对象。
// 名称：~IPCIntArray
// 地址：0x16870
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCIntArray::~IPCIntArray() */

IPCIntArray * __thiscall service_framework::IPCIntArray::~IPCIntArray(IPCIntArray *this)

{
  ~IPCIntArray(this);
  operator_delete(this,0xc);
  return this;
}
