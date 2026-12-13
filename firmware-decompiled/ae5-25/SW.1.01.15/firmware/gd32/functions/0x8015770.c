// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x5c 处的操作。
// 名称：FUN_08015770
// 地址：0x8015770
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08015770(void)

{
  int iVar1;

  if (_DAT_200008a0 != 0) {
    iVar1 = *(int *)(_DAT_200008a0 + 0x1c);
    *(ushort *)(iVar1 + 0x5a) = *(ushort *)(*(int *)(_DAT_200008a0 + 0x14) + 8) / 5;
    *(undefined1 *)(iVar1 + 0x5c) = 1;
  }
  return;
}
