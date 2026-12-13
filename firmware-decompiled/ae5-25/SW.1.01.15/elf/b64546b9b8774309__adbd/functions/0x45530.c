// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00045530
// 地址：0x45530
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00045530(int param_1,int param_2)

{
  int iVar1;

  if (((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 4) != 0)) &&
     (iVar1 = FUN_000765ae(param_1,0), iVar1 < 0)) {
    return -2;
  }
  if (((*(int *)(param_2 + 0xc) == 0) || (*(int *)(param_2 + 4) != 0)) &&
     (iVar1 = FUN_000765ae(param_2,0), iVar1 < 0)) {
    return -2;
  }
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_2 + 0x10);
  if (iVar1 == 0) {
    iVar1 = memcmp(*(void **)(param_1 + 0xc),*(void **)(param_2 + 0xc),*(size_t *)(param_1 + 0x10));
  }
  return iVar1;
}
