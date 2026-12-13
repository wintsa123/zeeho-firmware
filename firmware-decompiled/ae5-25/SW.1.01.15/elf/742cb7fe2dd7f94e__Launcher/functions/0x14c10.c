// 功能：功能未能确认。
// 名称：maybeSpace
// 地址：0x14c10
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QDebug::maybeSpace() */

QDebug * __thiscall QDebug::maybeSpace(QDebug *this)

{
  if (*(char *)(*(int *)this + 0x14) != '\0') {
    QTextStream::operator<<(*(QTextStream **)this,' ');
  }
  return this;
}
