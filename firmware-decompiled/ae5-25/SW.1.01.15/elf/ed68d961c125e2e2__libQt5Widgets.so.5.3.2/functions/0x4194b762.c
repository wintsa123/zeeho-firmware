// 功能：功能未能确认；函数体调用了 FUN_41948a44。
// 名称：FUN_4194b762
// 地址：0x4194b762
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b762(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_41948a44(param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_41948a44(param_5,param_2,param_4);
    if (iVar1 != 0) {
      uVar3 = *param_1;
      uVar4 = param_1[1];
      goto LAB_4194b7c4;
    }
    iVar1 = FUN_41948a44(param_5,param_3,param_4);
    uVar3 = *param_1;
    uVar4 = param_1[1];
    if (iVar1 != 0) goto LAB_4194b7a8;
  }
  else {
    iVar1 = FUN_41948a44(param_5,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_41948a44(param_5,param_2,param_4);
      uVar3 = *param_1;
      uVar4 = param_1[1];
      if (iVar1 != 0) {
LAB_4194b7a8:
        uVar2 = param_4[1];
        *param_1 = *param_4;
        param_1[1] = uVar2;
        *param_4 = uVar3;
        param_4[1] = uVar4;
        return;
      }
LAB_4194b7c4:
      uVar2 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar2;
      *param_2 = uVar3;
      param_2[1] = uVar4;
      return;
    }
    uVar3 = *param_1;
    uVar4 = param_1[1];
  }
  uVar2 = param_3[1];
  *param_1 = *param_3;
  param_1[1] = uVar2;
  *param_3 = uVar3;
  param_3[1] = uVar4;
  return;
}
