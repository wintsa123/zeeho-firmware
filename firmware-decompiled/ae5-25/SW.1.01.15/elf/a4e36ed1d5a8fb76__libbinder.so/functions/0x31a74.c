// 功能：BpMemoryHeap：读取 HeapID。
// 名称：getHeapID
// 地址：0x31a74
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::getHeapID() const */

undefined4 __thiscall android::BpMemoryHeap::getHeapID(BpMemoryHeap *this)

{
  assertMapped(this);
  return *(undefined4 *)(this + 0x14);
}
