// 功能：QDebug 输出有符号整数值并结束本次输出。
// 名称：operator<<
// 地址：0x167c2
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
