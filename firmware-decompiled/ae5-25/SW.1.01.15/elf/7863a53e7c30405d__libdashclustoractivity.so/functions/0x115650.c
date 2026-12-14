// 功能：QDebug::operator<<(char)：把字符写入内层 QTextStream，并调用 maybeSpace 维持输出分隔。
// 名称：operator<<
// 地址：0x115650
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(char) */

void __thiscall QDebug::operator<<(QDebug *this,char param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
