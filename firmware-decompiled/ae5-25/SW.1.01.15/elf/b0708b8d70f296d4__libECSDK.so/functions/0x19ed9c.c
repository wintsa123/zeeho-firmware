// 功能：功能未能确认；函数体调用了 FUN_00196614、FUN_0019bf90。
// 名称：FUN_0019ed9c
// 地址：0x19ed9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019ed9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_00196614(param_2,&uStack_8);
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar2 = FUN_0019bf90(*param_1,iVar1);
  if (iVar2 == 0) {
    (*DAT_003624e0)(iVar1);
    return 0x1b;
  }
  *param_1 = iVar2;
  return 0;
}
