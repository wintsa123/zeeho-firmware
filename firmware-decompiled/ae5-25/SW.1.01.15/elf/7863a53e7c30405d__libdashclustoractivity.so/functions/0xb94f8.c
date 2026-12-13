// 功能：功能未能确认。
// 名称：operator<<
// 地址：0xb94f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

QDebug * __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  if ((*(QTextStream **)this)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)this,' ');
  }
  return this;
}
