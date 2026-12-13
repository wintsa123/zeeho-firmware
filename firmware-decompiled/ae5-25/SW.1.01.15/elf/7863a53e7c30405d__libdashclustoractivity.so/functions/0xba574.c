// 功能：功能未能确认。
// 名称：maybeSpace
// 地址：0xba574
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug::maybeSpace() */

QDebug * __thiscall QDebug::maybeSpace(QDebug *this)

{
  if ((*(QTextStream **)this)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)this,' ');
  }
  return this;
}
