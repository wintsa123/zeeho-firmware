// 功能：QDoubleSpinBox：设置 Range。
// 名称：setRange
// 地址：0x418f3474
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::setRange(double, double) */

void QDoubleSpinBox::setRange(double param_1,double param_2)

{
  int in_r0;
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [20];

  piVar1 = *(int **)(in_r0 + 4);
  *(double *)(piVar1 + 0x74) = param_2;
  pcVar2 = *(code **)(*piVar1 + 0x14);
  *(double *)(piVar1 + 0x72) = param_1;
  uVar3 = FUN_418f33a0(piVar1);
  ::QVariant::QVariant(aQStack_40,(double)CONCAT44(extraout_s1,uVar3));
  uVar3 = FUN_418f33a0(SUB84(param_2,0),piVar1);
  ::QVariant::QVariant(aQStack_30,(double)CONCAT44(extraout_s1_00,uVar3));
  (*pcVar2)(piVar1,aQStack_40,aQStack_30);
  ::QVariant::~QVariant(aQStack_30);
  ::QVariant::~QVariant(aQStack_40);
  return;
}
