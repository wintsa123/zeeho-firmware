// 功能：QDebug 输出 long 的运算符重载：转发给 QTextStream::operator<<，然后调用 maybeSpace 补空格。
// 名称：operator<<
// 地址：0x3b8ee
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(long) */

void __thiscall QDebug::operator<<(QDebug *this,long param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
