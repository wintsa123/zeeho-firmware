// 功能：通过过程链接表转发对 QFile::remove 的调用。
// 名称：remove
// 地址：0x414cd048
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QFile::remove(QFile *this)

{
  remove(this);
  return;
}
