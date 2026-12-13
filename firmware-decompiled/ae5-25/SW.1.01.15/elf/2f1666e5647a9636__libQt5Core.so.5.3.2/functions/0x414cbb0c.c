// 功能：通过过程链接表转发对 QSharedMemory::detach 的调用。
// 名称：detach
// 地址：0x414cbb0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QSharedMemory::detach(QSharedMemory *this)

{
  detach(this);
  return;
}
