// 功能：功能未能确认；可见对 QStyleOptionFrame::QStyleOptionFrame、QLineEdit::initStyleOption 的调用。
// 名称：FUN_418e0cbc
// 地址：0x418e0cbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418e0cbc(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QLineEdit *this;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_68 [2];
  QStyleOptionFrame aQStack_60 [64];

  this = *(QLineEdit **)(param_2 + 4);
  QStyleOptionFrame::QStyleOptionFrame(aQStack_60);
  QLineEdit::initStyleOption(this,aQStack_60);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x60))(param_1,piVar1,0x1a,aQStack_60,this);
  iVar5 = *param_1;
  iVar6 = *(int *)(param_2 + 300);
  iVar2 = QWidget::layoutDirection();
  if (iVar2 == 0) {
    piVar1 = (int *)(param_2 + 0x140);
  }
  else {
    piVar1 = (int *)(param_2 + 0x144);
  }
  iVar2 = *(int *)(*piVar1 + 8);
  iVar4 = *(int *)(*piVar1 + 0xc);
  FUN_418e0c94(local_68,param_2);
  iVar3 = *(int *)(param_2 + 0x130);
  iVar7 = *(int *)(param_2 + 0x134);
  *param_1 = (iVar4 - iVar2) * (local_68[0] + 4) + iVar6 + iVar5;
  iVar5 = param_1[2];
  param_1[1] = param_1[1] + iVar3;
  iVar2 = QWidget::layoutDirection();
  if (iVar2 == 0) {
    piVar1 = (int *)(param_2 + 0x144);
  }
  else {
    piVar1 = (int *)(param_2 + 0x140);
  }
  iVar2 = *(int *)(*piVar1 + 8);
  iVar3 = *(int *)(*piVar1 + 0xc);
  FUN_418e0c94(local_68,param_2);
  iVar6 = *(int *)(param_2 + 0x138);
  param_1[2] = iVar5 - ((iVar3 - iVar2) * (local_68[0] + 4) + iVar7);
  param_1[3] = param_1[3] - iVar6;
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_60);
  return param_1;
}
