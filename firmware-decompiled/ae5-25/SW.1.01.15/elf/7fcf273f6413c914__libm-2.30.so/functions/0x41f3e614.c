// 功能：功能未能确认；可见将 0 写入 param_3 偏移 4 处的操作。
// 名称：FUN_41f3e614
// 地址：0x41f3e614
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3e614(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 4) == 0) {
    FUN_41f3df24(param_2,param_3,param_4);
    *(int *)(param_3 + 4) = -*(int *)(param_3 + 4);
    return;
  }
  if (*(int *)(param_2 + 4) == 0) {
    FUN_41f3df24(param_1,param_3,param_4,param_4);
    return;
  }
  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
    iVar1 = FUN_41f3ded0(param_1,param_2,param_4);
    if (iVar1 == 1) {
      FUN_41f3e020(param_1,param_2,param_3,param_4);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      return;
    }
    if (iVar1 == -1) {
      FUN_41f3e020(param_2,param_1,param_3,param_4);
      *(int *)(param_3 + 4) = -*(int *)(param_2 + 4);
      return;
    }
    *(undefined4 *)(param_3 + 4) = 0;
  }
  else {
    iVar1 = FUN_41f3ded0(param_1,param_2,param_4);
    if (iVar1 < 1) {
      FUN_41f3df48(param_2,param_1,param_3,param_4);
      *(int *)(param_3 + 4) = -*(int *)(param_2 + 4);
      return;
    }
    FUN_41f3df48(param_1,param_2,param_3,param_4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
  }
  return;
}
