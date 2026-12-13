// 功能：析构 BpMemory 对象。
// 名称：~BpMemory
// 地址：0x30dc8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpMemory::~BpMemory() */

void __thiscall android::BpMemory::~BpMemory(BpMemory *this)

{
  ~BpMemory(this + -4);
  return;
}
