// 功能：QDebug 对 QByteArray 的输出运算符：向文本流输出带双引号的字节数组内容后调用 maybeSpace。
// 名称：operator<<
// 地址：0x50348
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(QByteArray const&) */

void __thiscall QDebug::operator<<(QDebug *this,QByteArray *param_1)

{
  QTextStream *pQVar1;

  pQVar1 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)this,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_1);
  QTextStream::operator<<(pQVar1,'\"');
  maybeSpace(this);
  return;
}
