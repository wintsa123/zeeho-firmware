// 功能：功能未能确认。
// 名称：FUN_0007ece8
// 地址：0x7ece8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0007ece8(int param_1)

{
  int iVar1;
  uint uVar2;

  if ((*(char *)(param_1 + 299) == '\0') ||
     (uVar2 = *(uint *)(*(int *)(param_1 + 0x138) + 0x68), 1 < uVar2)) {
    iVar1 = 4;
  }
  else {
    if (uVar2 == 0) {
      iVar1 = 8;
    }
    else {
      iVar1 = 0x10;
    }
    iVar1 = (&DAT_00171924)[uVar2 * 0xc] + 8 + iVar1;
  }
  return iVar1 + 3U & 0xfffffffc;
}
