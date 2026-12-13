// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000b3bfc
// 地址：0xb3bfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b3bfc(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if ((&DAT_00140294)[iVar1 * 8] == param_1) {
      return &DAT_00140294 + iVar1 * 8;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xb);
  return (undefined4 *)0x0;
}
