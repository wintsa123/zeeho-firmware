// 功能：功能未能确认；可见对 QImageReader::fileName 的调用。
// 名称：fileName
// 地址：0x41afdf64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::fileName() const */

QMovie * __thiscall QMovie::fileName(QMovie *this)

{
  QImageReader::fileName((QImageReader *)this);
  return this;
}
