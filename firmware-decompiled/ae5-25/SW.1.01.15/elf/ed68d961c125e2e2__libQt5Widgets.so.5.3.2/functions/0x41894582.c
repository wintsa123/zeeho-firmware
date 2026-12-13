// 功能：功能未能确认；可见对 QFocusEvent::reason、QWidget::setFocus 的调用。
// 名称：FUN_41894582
// 地址：0x41894582
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41894582(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QWidget *pQVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;

  iVar1 = QFocusEvent::reason();
  if (iVar1 == 2) {
    uVar3 = 1;
  }
  else {
    iVar1 = QFocusEvent::reason();
    if (iVar1 != 1) {
      return;
    }
    uVar3 = 0;
  }
  pQVar2 = (QWidget *)FUN_41894522(param_1,uVar3);
  if (pQVar2 == (QWidget *)0x0) {
    return;
  }
  QWidget::setFocus(pQVar2,7,extraout_r2,param_4);
  return;
}
