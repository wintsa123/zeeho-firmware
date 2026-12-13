// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：data
// 地址：0x415b7d5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::data() const */

undefined4 __thiscall QSharedMemory::data(QSharedMemory *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
