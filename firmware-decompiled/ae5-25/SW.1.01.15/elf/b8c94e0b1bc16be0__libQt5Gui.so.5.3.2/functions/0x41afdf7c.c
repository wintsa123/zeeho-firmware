// 功能：功能未能确认；可见对 QImageReader::format 的调用。
// 名称：format
// 地址：0x41afdf7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::format() const */

QMovie * __thiscall QMovie::format(QMovie *this)

{
  QImageReader::format();
  return this;
}
