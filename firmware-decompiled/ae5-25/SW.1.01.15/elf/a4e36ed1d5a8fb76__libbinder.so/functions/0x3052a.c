// 功能：析构 IMemory 对象。
// 名称：~IMemory
// 地址：0x3052a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::IMemory::~IMemory() */

void __thiscall android::IMemory::~IMemory(IMemory *this)

{
  ~IMemory(this + *(int *)(*(int *)this + -0xc));
  return;
}
