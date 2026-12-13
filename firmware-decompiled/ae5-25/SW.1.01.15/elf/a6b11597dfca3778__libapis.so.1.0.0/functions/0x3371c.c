// 功能：功能未能确认；可见对 maybeSpace 的调用。
// 名称：operator<<
// 地址：0x3371c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

void __thiscall QDebug::operator<<(QDebug *this,ushort param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
