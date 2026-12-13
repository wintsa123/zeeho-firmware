// 功能：功能未能确认；可见对 QTextDocument::find、QTextCursor::isNull 的调用。
// 名称：find
// 地址：0x4190c006
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::find(QRegExp const&, QFlags<QTextDocument::FindFlag>) */

bool __thiscall
QWidgetTextControl::find(QWidgetTextControl *this,undefined4 param_1,undefined4 param_3)

{
  int iVar1;
  QTextCursor aQStack_14 [8];

  QTextDocument::find(aQStack_14,*(undefined4 *)(*(int *)(this + 4) + 0x40),param_1,
                      *(int *)(this + 4) + 0x48,param_3);
  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    setTextCursor(this,aQStack_14);
  }
  QTextCursor::~QTextCursor(aQStack_14);
  return iVar1 == 0;
}
