// 功能：BpMemoryHeap：读取 尺寸。
// 名称：getSize
// 地址：0x31a8c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::getSize() const */

undefined4 __thiscall android::BpMemoryHeap::getSize(BpMemoryHeap *this)

{
  assertMapped(this);
  return *(undefined4 *)(this + 0x1c);
}
