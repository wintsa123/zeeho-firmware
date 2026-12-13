// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xcf0 处的操作。
// 名称：FUN_0007316c
// 地址：0x7316c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007316c(int param_1)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0xcf0) = 0;
  if ((*(int *)(param_1 + 0xcec) == 0) || (iVar1 = FUN_000712a0(), iVar1 == 0)) {
    return;
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  FUN_00024f92();
  return;
}
