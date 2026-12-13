// 功能：功能未能确认；可见对 QBoxLayout::addWidget、QWidget::show 的调用。
// 名称：FUN_418d3790
// 地址：0x418d3790
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d3790(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QWidget *this;

  iVar2 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
  if (param_3 == 0) {
    iVar3 = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = iVar2 + -1;
    iVar2 = -1;
    iVar3 = -1;
  }
  for (; iVar1 != iVar2; iVar1 = iVar1 + iVar3) {
    this = *(QWidget **)(*param_2 + (*(int *)(*param_2 + 8) + iVar1) * 4 + 0x10);
    QBoxLayout::addWidget(*(QBoxLayout **)(param_1 + 0x130),this,0,0,param_4);
    QWidget::show(this);
  }
  return;
}
