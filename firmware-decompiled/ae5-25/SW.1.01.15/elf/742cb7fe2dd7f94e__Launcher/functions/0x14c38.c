// 功能：功能未能确认；可见对 QString::fromUtf8、QString 的调用。
// 名称：operator<<
// 地址：0x14c38
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(char const*) */

undefined4 __thiscall QDebug::operator<<(QDebug *this,char *param_1)

{
  undefined4 uVar1;
  QTextStream *this_00;
  QString aQStack_14 [8];

  this_00 = *(QTextStream **)this;
  QString::fromUtf8(aQStack_14,param_1,-1);
  QTextStream::operator<<(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  uVar1 = maybeSpace(this);
  return uVar1;
}
