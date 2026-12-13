// 功能：MemoryHeapBase：读取 Offset。
// 名称：getOffset
// 地址：0x2fa5e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::getOffset() const */

undefined4 __thiscall android::MemoryHeapBase::getOffset(MemoryHeapBase *this)

{
  return *(undefined4 *)(this + 0x1c);
}
