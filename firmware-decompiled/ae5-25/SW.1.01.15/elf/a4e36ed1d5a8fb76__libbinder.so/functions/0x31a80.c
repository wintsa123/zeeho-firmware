// 功能：BpMemoryHeap：读取 Base。
// 名称：getBase
// 地址：0x31a80
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::getBase() const */

undefined4 __thiscall android::BpMemoryHeap::getBase(BpMemoryHeap *this)

{
  assertMapped(this);
  return *(undefined4 *)(this + 0x18);
}
