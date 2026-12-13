// 功能：功能未能确认；可见对 QImageReader::backgroundColor 的调用。
// 名称：backgroundColor
// 地址：0x41afdf94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::backgroundColor() const */

QMovie * __thiscall QMovie::backgroundColor(QMovie *this)

{
  QImageReader::backgroundColor();
  return this;
}
