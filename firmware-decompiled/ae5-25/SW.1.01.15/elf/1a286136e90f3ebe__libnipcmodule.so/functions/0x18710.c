// 功能：QDebug 输出 unsigned int：把无符号整数写入底层 QTextStream 并补空格。
// 名称：operator<<
// 地址：0x18710
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(unsigned int) */

void __thiscall QDebug::operator<<(QDebug *this,uint param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
