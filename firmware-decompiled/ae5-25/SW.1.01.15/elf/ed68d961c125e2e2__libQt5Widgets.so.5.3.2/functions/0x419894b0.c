// 功能：功能未能确认；可见对 QApplication::desktop、QDesktopWidget::primaryScreen 的调用。
// 名称：FUN_419894b0
// 地址：0x419894b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419894b0(undefined4 param_1,QWidget *param_2,undefined4 param_3)

{
  QDesktopWidget *this;
  undefined4 uVar1;
  undefined8 local_18;
  undefined4 uStack_10;

  local_18._0_4_ = param_1;
  local_18._4_4_ = param_2;
  uStack_10 = param_3;
  this = (QDesktopWidget *)QApplication::desktop();
  if (param_2 == (QWidget *)0x0) {
    uVar1 = QDesktopWidget::primaryScreen();
  }
  else {
    uVar1 = QDesktopWidget::screenNumber(this,param_2);
  }
  local_18 = FUN_41989428(param_1,uVar1);
  FUN_4198948c(param_1,&local_18);
  return;
}
