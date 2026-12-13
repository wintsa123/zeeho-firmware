// 功能：功能未能确认；可见对 QWidget::style、QWidget::layoutDirection 的调用。
// 名称：FUN_418c4bc4
// 地址：0x418c4bc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4bc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  QWidget *this;
  QAbstractButton *pQVar4;
  code *pcVar5;
  undefined4 uStack_1c;

  this = *(QWidget **)(param_1 + 4);
  pQVar4 = *(QAbstractButton **)(param_1 + 0x11c);
  uStack_1c = param_4;
  piVar1 = (int *)QWidget::style(this);
  pcVar5 = *(code **)(*piVar1 + 0x80);
  iVar2 = QWidget::layoutDirection();
  if (iVar2 == 1) {
    uVar3 = 0x35;
  }
  else {
    uVar3 = 0x34;
  }
  (*pcVar5)((QIcon *)&uStack_1c,piVar1,uVar3,0,this,param_2,param_3);
  QAbstractButton::setIcon(pQVar4,(QIcon *)&uStack_1c);
  QIcon::~QIcon((QIcon *)&uStack_1c);
  pQVar4 = *(QAbstractButton **)(param_1 + 0x118);
  piVar1 = (int *)QWidget::style(this);
  pcVar5 = *(code **)(*piVar1 + 0x80);
  iVar2 = QWidget::layoutDirection();
  if (iVar2 == 1) {
    uVar3 = 0x34;
  }
  else {
    uVar3 = 0x35;
  }
  (*pcVar5)((QIcon *)&uStack_1c,piVar1,uVar3,0,this);
  QAbstractButton::setIcon(pQVar4,(QIcon *)&uStack_1c);
  QIcon::~QIcon((QIcon *)&uStack_1c);
  return;
}
