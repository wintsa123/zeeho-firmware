// 功能：QDebug 输出 unsigned short 重载：写数值并 maybeSpace。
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
