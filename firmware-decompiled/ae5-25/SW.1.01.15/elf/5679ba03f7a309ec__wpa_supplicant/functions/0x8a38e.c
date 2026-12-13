// 功能：调用 free 释放堆内存。
// 名称：FUN_0008a38e
// 地址：0x8a38e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a38e(void *param_1,int param_2)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    free(*(void **)((int)param_1 + iVar1 * 0x54 + 0x18));
  }
  free(param_1);
  return;
}
