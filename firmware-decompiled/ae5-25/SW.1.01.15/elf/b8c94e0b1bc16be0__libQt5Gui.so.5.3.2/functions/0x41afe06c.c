// 功能：功能未能确认；可见对 QImageReader::scaledSize 的调用。
// 名称：scaledSize
// 地址：0x41afe06c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::scaledSize() */

QMovie * __thiscall QMovie::scaledSize(QMovie *this)

{
  QImageReader::scaledSize();
  return this;
}
