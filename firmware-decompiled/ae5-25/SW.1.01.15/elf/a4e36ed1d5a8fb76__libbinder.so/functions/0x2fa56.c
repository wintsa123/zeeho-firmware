// 功能：MemoryHeapBase：读取 尺寸。
// 名称：getSize
// 地址：0x2fa56
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::getSize() const */

undefined4 __thiscall android::MemoryHeapBase::getSize(MemoryHeapBase *this)

{
  return *(undefined4 *)(this + 8);
}
