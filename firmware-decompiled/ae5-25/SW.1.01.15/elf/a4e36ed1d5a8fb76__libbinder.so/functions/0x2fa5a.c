// 功能：MemoryHeapBase：读取 Flags。
// 名称：getFlags
// 地址：0x2fa5a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::getFlags() const */

undefined4 __thiscall android::MemoryHeapBase::getFlags(MemoryHeapBase *this)

{
  return *(undefined4 *)(this + 0x10);
}
