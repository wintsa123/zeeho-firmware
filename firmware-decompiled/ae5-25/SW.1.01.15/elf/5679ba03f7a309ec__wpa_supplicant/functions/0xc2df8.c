// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_000c2df8
// 地址：0xc2df8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c2df8(int param_1,void *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int local_18;
  void *local_14;

  if ((((*(int *)(param_1 + 0x1c0) == 9) &&
       (local_18 = param_1, local_14 = param_2,
       iVar1 = FUN_000cbe7c(param_1,*(undefined4 *)(param_1 + 0xf4)), iVar1 != 0)) &&
      (iVar1 = memcmp(param_2,(void *)(param_1 + 0xdc),6), iVar1 == 0)) &&
     ((param_4 - 6U < 2 && (*(int *)(param_1 + 0x9c0) < 1)))) {
    FUN_00024f92(&local_18);
    if (*(int *)(param_1 + 0x9d4) != 0) {
      iVar1 = local_18 - *(int *)(param_1 + 0x9d4);
      pcVar2 = (char *)((int)local_14 - *(int *)(param_1 + 0x9d8));
      if ((int)pcVar2 < 0) {
        iVar1 = iVar1 + -1;
        pcVar2 = "s.tmp" + (int)(pcVar2 + 1);
      }
      if (iVar1 < 0xb) {
        if (iVar1 != 10) {
          return;
        }
        if ((int)pcVar2 < 1) {
          return;
        }
      }
    }
    *(int *)(param_1 + 0x9d4) = local_18;
    *(void **)(param_1 + 0x9d8) = local_14;
    FUN_00020a34(param_1,2,
                 "SME: Unprotected disconnect dropped - possible AP/STA state mismatch - trigger SA Query"
                );
    FUN_000c0d6c(param_1,0);
  }
  return;
}
