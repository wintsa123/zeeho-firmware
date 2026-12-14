// 功能：QDebug 对 unsigned long long 值的输出运算符：写入 QTextStream 后调用 maybeSpace。
// 名称：operator<<
// 地址：0x4a812
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(unsigned long long) */

void __thiscall QDebug::operator<<(QDebug *this,ulonglong param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
