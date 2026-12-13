// 功能：MemoryHeapBase：读取 HeapID。
// 名称：getHeapID
// 地址：0x2fa7c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::MemoryHeapBase::getHeapID() const */

undefined4 __thiscall android::MemoryHeapBase::getHeapID(MemoryHeapBase *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x1c) + 4);
}
