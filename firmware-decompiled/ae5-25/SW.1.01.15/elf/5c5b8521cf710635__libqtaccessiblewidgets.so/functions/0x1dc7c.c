// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0001dc7c
// 地址：0x1dc7c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001dc7c(undefined4 param_1,QString *param_2)

{
  QString *pQVar1;
  int iVar2;
  QWidget *this;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;

  pQVar1 = (QString *)QAccessibleActionInterface::showMenuAction();
  iVar2 = operator==(param_2,pQVar1);
  if (iVar2 == 0) {
    pQVar1 = (QString *)QAccessibleActionInterface::pressAction();
    iVar2 = operator==(param_2,pQVar1);
    if (iVar2 == 0) {
      return;
    }
  }
  FUN_0001db66(param_1);
  this = (QWidget *)QComboBox::view();
  iVar2 = QWidget::isVisible(this);
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_0001db66(param_1);
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 200);
  }
  else {
    piVar3 = (int *)FUN_0001db66(param_1);
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0xcc);
  }
                    /* WARNING: Could not recover jumptable at 0x0001dcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
