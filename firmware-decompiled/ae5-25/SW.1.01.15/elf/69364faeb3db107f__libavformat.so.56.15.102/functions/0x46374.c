// 功能：功能未能确认；函数体调用了 FUN_00046278、FUN_00046080。
// 名称：FUN_00046374
// 地址：0x46374
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00046374(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int extraout_r3;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar4 + 0x1740) < 1) || (iVar1 = FUN_00046278(param_1,param_3), -1 < iVar1)) {
    iVar1 = FUN_00046080(param_1,param_2);
    iVar3 = extraout_r3;
    iVar2 = extraout_r2;
    if (0 < iVar1) {
      iVar2 = 0x173c;
      iVar3 = *(int *)(iVar4 + 0x173c) + iVar1;
    }
    if (0 < iVar1) {
      *(int *)(iVar4 + iVar2) = iVar3;
    }
  }
  return iVar1;
}
