// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QDateTimeEdit::focusNextPrevChild、FUN_418cf5d6、QDateTimeParser::sectionType、QWidget::focusNextPrevChild、QLineEdit::deselect，根据条件分支处理，返回处理结果。
// 名称：focusNextPrevChild
// 地址：0x418d0f0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::focusNextPrevChild(bool) */

undefined4 __thiscall QDateTimeEdit::focusNextPrevChild(QDateTimeEdit *this,bool param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QLineEdit *this_00;

  iVar3 = *(int *)(this + 4);
  uVar1 = FUN_418cf5d6(iVar3,*(undefined4 *)(iVar3 + 0x1c4),param_1);
  iVar2 = QDateTimeParser::sectionType(iVar3 + 0x1c0);
  if (((iVar2 == 0x12000) || (iVar2 == 0x14000)) || (iVar2 == 0)) {
    uVar1 = QWidget::focusNextPrevChild((QWidget *)this,param_1);
    return uVar1;
  }
  QLineEdit::deselect(*(QLineEdit **)(iVar3 + 0x100));
  this_00 = *(QLineEdit **)(iVar3 + 0x100);
  iVar2 = QDateTimeParser::sectionPos(iVar3 + 0x1c0);
  QLineEdit::setCursorPosition(this_00,iVar2);
  FUN_418d0e32(iVar3,uVar1,1);
  return 0;
}
