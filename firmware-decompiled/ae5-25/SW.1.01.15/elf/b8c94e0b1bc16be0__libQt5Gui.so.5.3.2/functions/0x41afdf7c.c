// 功能：实现 format：转换、编码或序列化数据；调用 QMovie::format、QImageReader::format，返回处理结果。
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
