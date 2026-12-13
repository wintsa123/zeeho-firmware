// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x50) 的值。
// 名称：error
// 地址：0x415b8352
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::error() const */

undefined4 __thiscall QSharedMemory::error(QSharedMemory *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x50);
}
