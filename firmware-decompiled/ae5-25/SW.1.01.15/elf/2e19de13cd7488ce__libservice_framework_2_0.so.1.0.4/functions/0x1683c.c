// 功能：析构 IPCUIntArray 对象。
// 名称：~IPCUIntArray
// 地址：0x1683c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCUIntArray::~IPCUIntArray() */

IPCUIntArray * __thiscall service_framework::IPCUIntArray::~IPCUIntArray(IPCUIntArray *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
  }
  return this;
}
