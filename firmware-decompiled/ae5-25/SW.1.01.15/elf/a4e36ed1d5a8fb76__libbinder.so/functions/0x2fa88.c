// 功能：MemoryHeapBase：读取 Base。
// 名称：getBase
// 地址：0x2fa88
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::MemoryHeapBase::getBase() const */

undefined4 __thiscall android::MemoryHeapBase::getBase(MemoryHeapBase *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x20) + 0xc);
}
