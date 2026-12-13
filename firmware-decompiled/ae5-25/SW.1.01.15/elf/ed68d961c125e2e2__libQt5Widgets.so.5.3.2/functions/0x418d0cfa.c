// 功能：功能未能确认；可见对 QLineEdit::cursorPosition、QDateTime 的调用。
// 名称：fixup
// 地址：0x418d0cfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::fixup(QString&) const */

void __thiscall QDateTimeEdit::fixup(QDateTimeEdit *this,QString *param_1)

{
  int iVar1;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  QDateTime aQStack_14 [8];

  iVar1 = *(int *)(this + 4);
  local_18 = QLineEdit::cursorPosition(*(QLineEdit **)(iVar1 + 0x100));
  FUN_418d0a26(aQStack_14,iVar1,param_1,&local_18,auStack_1c,1);
  QDateTime::~QDateTime(aQStack_14);
  return;
}
