// 功能：通过过程链接表转发对 QTemporaryDir::remove 的调用。
// 名称：remove
// 地址：0x414cf718
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTemporaryDir::remove(QTemporaryDir *this)

{
  remove(this);
  return;
}
