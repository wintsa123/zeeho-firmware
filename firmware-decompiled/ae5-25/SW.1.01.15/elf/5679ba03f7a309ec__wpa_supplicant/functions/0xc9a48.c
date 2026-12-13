// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd48 处的操作。
// 名称：FUN_000c9a48
// 地址：0xc9a48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9a48(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0xd48) != 0) {
    for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_1 + 0xd4c); iVar1 = iVar1 + 1) {
      free(*(void **)((int)*(void **)(param_1 + 0xd48) + iVar1 * 0x19c + 8));
      free(*(void **)(*(int *)(param_1 + 0xd48) + iVar1 * 0x19c + 0x10));
    }
    free(*(void **)(param_1 + 0xd48));
    *(undefined4 *)(param_1 + 0xd48) = 0;
  }
  return;
}
