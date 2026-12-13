// 功能：QDateTimeEdit：设置 SelectedSection。
// 名称：setSelectedSection
// 地址：0x418d0ec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setSelectedSection(QDateTimeEdit::Section) */

void __thiscall QDateTimeEdit::setSelectedSection(QDateTimeEdit *this,uint param_2)

{
  uint uVar1;
  int iVar2;
  QLineEdit *this_00;

  iVar2 = *(int *)(this + 4);
  if (param_2 == 0) {
    this_00 = *(QLineEdit **)(iVar2 + 0x100);
    iVar2 = QLineEdit::cursorPosition(this_00);
    QLineEdit::setSelection(this_00,iVar2,0);
    return;
  }
  if ((param_2 & *(uint *)(iVar2 + 0x234)) == 0) {
    return;
  }
  uVar1 = currentSection(this);
  if (uVar1 != param_2) {
    setCurrentSection(this,param_2);
  }
  FUN_418d0e32(iVar2,*(undefined4 *)(iVar2 + 0x1c4),0);
  return;
}
