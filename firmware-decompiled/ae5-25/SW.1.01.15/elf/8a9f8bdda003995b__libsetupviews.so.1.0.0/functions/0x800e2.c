// 功能：QDebug 输出 float 浮点值。
// 名称：operator<<
// 地址：0x800e2
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall QDebug::operator<<(QDebug *this,float param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
