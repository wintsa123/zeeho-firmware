// 功能：功能未能确认；可见对 QVariant::toString、QVariant 的调用。
// 名称：FUN_418c9ea8
// 地址：0x418c9ea8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418c9ea8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  puStack_28 = param_1;
  iStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_418cd85a(param_3);
  if (iVar1 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    piVar3 = *(int **)(param_2 + 0x100);
    pcVar4 = *(code **)(*piVar3 + 0x48);
    uVar2 = FUN_418c9e96(param_2);
    (*pcVar4)(&puStack_28,piVar3,param_3,uVar2);
    QVariant::toString();
    QVariant::~QVariant((QVariant *)&puStack_28);
  }
  return param_1;
}
