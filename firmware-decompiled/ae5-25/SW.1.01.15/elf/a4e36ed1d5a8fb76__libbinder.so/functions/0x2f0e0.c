// 功能：返回表达式 this + 8 的值。
// 名称：heap
// 地址：0x2f0e0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryDealer::heap() const */

MemoryDealer * __thiscall android::MemoryDealer::heap(MemoryDealer *this)

{
  return this + 8;
}
