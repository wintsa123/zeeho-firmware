// 功能：QLineEdit：判断是否为 ClearButtonEnabled。
// 名称：isClearButtonEnabled
// 地址：0x418e259a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::isClearButtonEnabled() const */

bool __thiscall QLineEdit::isClearButtonEnabled(QLineEdit *this)

{
  int iVar1;
  undefined4 local_14 [2];

  local_14[0] = QString::fromLatin1_helper("_q_qlineeditclearaction",0x17);
  iVar1 = qt_qFindChild_helper(this,local_14,&QAction::staticMetaObject,1);
  FUN_4186e0ca(local_14);
  return iVar1 != 0;
}
