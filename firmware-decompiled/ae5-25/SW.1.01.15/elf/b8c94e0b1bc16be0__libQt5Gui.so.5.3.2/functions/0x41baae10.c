// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// 名称：FUN_41baae10
// 地址：0x41baae10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baae10(int *param_1,QVariant *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  QVariant *this;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piStack_20;
  QVariant *pQStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  piStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QVariant::QVariant((QVariant *)&piStack_20,param_2);
  puVar4 = (uint *)*param_1;
  uVar2 = puVar4[2] & 0x7fffffff;
  uVar1 = puVar4[1] + 1;
  if (*puVar4 < 2) {
    if (uVar1 <= uVar2) goto LAB_41baae32;
    uVar3 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar3 = 8;
  }
  else {
    uVar3 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_41baaca0(param_1,puVar4[1],uVar2,uVar3);
LAB_41baae32:
  this = (QVariant *)FUN_41ba67d2(*param_1);
  QVariant::QVariant(this,(QVariant *)&piStack_20);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QVariant::~QVariant((QVariant *)&piStack_20);
  return;
}
