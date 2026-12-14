// 功能：先后写入双引号、QString 内容和闭合双引号，再处理调试输出间隔。
// 名称：operator<<
// 地址：0x30408
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(QString const&) */

void __thiscall QDebug::operator<<(QDebug *this,QString *param_1)

{
  QTextStream *pQVar1;

  pQVar1 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)this,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_1);
  QTextStream::operator<<(pQVar1,'\"');
  maybeSpace(this);
  return;
}
