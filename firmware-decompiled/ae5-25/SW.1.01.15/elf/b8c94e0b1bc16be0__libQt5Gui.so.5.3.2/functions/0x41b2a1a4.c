// 功能：功能未能确认；可见对 QRegExp::QRegExp、QRegExp::setPatternSyntax 的调用。
// 名称：find
// 地址：0x41b2a1a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::find(QString const&, int, QFlags<QTextDocument::FindFlag>) const */

undefined4
QTextDocument::find(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5)

{
  undefined4 uStack_1c;

  uStack_1c = param_4;
  QRegExp::QRegExp((QRegExp *)&uStack_1c,param_3,1,0,param_1,param_2,param_3);
  QRegExp::setPatternSyntax((QRegExp *)&uStack_1c,2);
  QRegExp::setCaseSensitivity((QRegExp *)&uStack_1c,(param_5 & 3) >> 1);
  find(param_1,param_2,(QRegExp *)&uStack_1c,param_4,param_5);
  QRegExp::~QRegExp((QRegExp *)&uStack_1c);
  return param_1;
}
