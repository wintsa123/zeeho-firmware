// 功能：QDebug 输出 QByteArray：在文本流中加双引号打印字节数组。
// 名称：operator<<
// 地址：0x84cc4
// 组件：libsetupviews.so.1.0.0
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
