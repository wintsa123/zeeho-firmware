// 功能：QDebug 输出带双引号包裹的 QByteArray。
// 名称：operator<<
// 地址：0x27ec8
// 组件：libdashclustormodule.so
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
