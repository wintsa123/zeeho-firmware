// 功能：功能未能确认；函数体调用了 FUN_0003d748、FUN_0003d76e。
// 名称：FUN_0003dba8
// 地址：0x3dba8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003dba8(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((((*param_2 == 0) || (*(int *)(param_3 + 0x2c) != 0)) || (*(short *)(param_3 + 6) != 0xc)) ||
     (iVar1 = FUN_0003d748(param_2,*(undefined4 *)(param_3 + 0x20)), iVar1 == 0)) {
    return;
  }
  uVar2 = FUN_0003d76e(0,0,0,iVar1 + 4);
  *(undefined4 *)(param_3 + 0x2c) = uVar2;
  FUN_000174d6(param_1,iVar1);
  return;
}
