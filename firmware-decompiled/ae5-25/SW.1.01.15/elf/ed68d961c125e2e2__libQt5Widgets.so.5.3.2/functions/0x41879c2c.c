// 功能：功能未能确认；可见对 QLayout::addChildWidget、QLayoutPrivate::createWidgetItem 的调用。
// 名称：FUN_41879c2c
// 地址：0x41879c2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41879c2c(int param_1,undefined4 param_2,undefined4 param_3,QWidget *param_4)

{
  undefined4 uVar1;
  QLayout *this;

  if (param_4 == (QWidget *)0x0) {
    return;
  }
  this = *(QLayout **)(param_1 + 4);
  QLayout::addChildWidget(this,param_4);
  uVar1 = QLayoutPrivate::createWidgetItem(this,param_4);
  FUN_41879af2(param_1,param_2,param_3,uVar1);
  return;
}
