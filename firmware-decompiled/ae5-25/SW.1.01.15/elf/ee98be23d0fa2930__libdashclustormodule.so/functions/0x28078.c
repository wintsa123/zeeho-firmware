// 功能：功能未能确认；可见对 QString::fromUtf8、QString 的调用。
// 名称：operator<<
// 地址：0x28078
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall QDebug::operator<<(QDebug *this,char *param_1)

{
  QTextStream *this_00;
  char *pcStack_14;

  this_00 = *(QTextStream **)this;
  pcStack_14 = param_1;
  QString::fromUtf8((QString *)&pcStack_14,param_1,-1);
  QTextStream::operator<<(this_00,(QString *)&pcStack_14);
  QString::~QString((QString *)&pcStack_14);
  maybeSpace(this);
  return;
}
