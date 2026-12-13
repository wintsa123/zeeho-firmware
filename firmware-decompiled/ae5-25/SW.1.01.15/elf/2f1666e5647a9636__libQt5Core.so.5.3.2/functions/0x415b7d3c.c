// 功能：读取 QSharedMemory 的尺寸。
// 名称：size
// 地址：0x415b7d3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::size() const */

undefined4 __thiscall QSharedMemory::size(QSharedMemory *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
