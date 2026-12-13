// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：constData
// 地址：0x415b7d54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::constData() const */

undefined4 __thiscall QSharedMemory::constData(QSharedMemory *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
