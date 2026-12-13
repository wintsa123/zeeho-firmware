// 功能：通过过程链接表转发对 QReadWriteLock::lockForRead 的调用。
// 名称：lockForRead
// 地址：0x414d1308
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QReadWriteLock::lockForRead(QReadWriteLock *this)

{
  lockForRead(this);
  return;
}
