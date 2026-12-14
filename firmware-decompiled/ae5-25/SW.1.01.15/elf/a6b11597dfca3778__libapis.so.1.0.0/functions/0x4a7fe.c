// 功能：QDebug 对 long long 值的输出运算符：写入 QTextStream 后调用 maybeSpace 追加分隔空格。
// 名称：operator<<
// 地址：0x4a7fe
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(long long) */

void __thiscall QDebug::operator<<(QDebug *this,longlong param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
