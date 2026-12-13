// 功能：功能未能确认。
// 名称：FUN_000895dc
// 地址：0x895dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000895dc(int param_1)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x24) == iVar1) {
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x28) + iVar1 * 4) + 0x65c) != 0) break;
    iVar1 = iVar1 + 1;
  }
  return 1;
}
