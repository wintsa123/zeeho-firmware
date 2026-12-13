// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：gcoOS_FreeMemory
// 地址：0x35c4c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_FreeMemory(int param_1,int param_2)

{
  int iVar1;

  iVar1 = DAT_00055498;
  if (DAT_00055498 == 0) {
    if (param_1 == 0) {
      return 0;
    }
    iVar1 = param_1;
  }
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - *(int *)(param_2 + -4);
  *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + *(int *)(param_2 + -4);
  free((int *)(param_2 + -4));
  *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
  return 0;
}
