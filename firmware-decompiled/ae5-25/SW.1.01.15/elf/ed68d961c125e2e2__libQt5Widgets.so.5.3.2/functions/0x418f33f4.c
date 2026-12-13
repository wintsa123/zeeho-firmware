// 功能：QDoubleSpinBox：设置 Minimum。
// 名称：setMinimum
// 地址：0x418f33f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::setMinimum(double) */

void QDoubleSpinBox::setMinimum(double param_1)

{
  int in_r0;
  int iVar1;
  QVariant *pQVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  QVariant aQStack_28 [20];

  pQVar2 = aQStack_28;
  piVar3 = *(int **)(in_r0 + 4);
  *(double *)(piVar3 + 0x72) = param_1;
  uVar5 = FUN_418f33a0(piVar3);
  ::QVariant::QVariant(aQStack_28,(double)CONCAT44(extraout_s1,uVar5));
  pcVar4 = *(code **)(*piVar3 + 0x14);
  iVar1 = FUN_418c2318(piVar3 + 0x4c,aQStack_28);
  if (0 < iVar1) {
    pQVar2 = (QVariant *)(piVar3 + 0x4c);
  }
  (*pcVar4)(piVar3,aQStack_28,pQVar2);
  ::QVariant::~QVariant(aQStack_28);
  return;
}
