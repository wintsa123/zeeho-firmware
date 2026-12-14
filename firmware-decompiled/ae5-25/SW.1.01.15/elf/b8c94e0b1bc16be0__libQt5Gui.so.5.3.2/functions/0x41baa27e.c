// 功能：实现 operator<<：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator<<
// 地址：0x41baa27e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(unsigned int) */

void __thiscall QDataStream::operator<<(QDataStream *this,uint param_1)

{
  QDataStream::operator<<(this,param_1);
  return;
}
