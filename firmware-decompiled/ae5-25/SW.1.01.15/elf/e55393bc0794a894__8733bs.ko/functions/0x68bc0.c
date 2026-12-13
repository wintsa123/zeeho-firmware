// 功能：功能未能确认；检查 *puVar2 与掩码 0xff 按位与的结果是否为零。
// 名称：rtw_regsty_load_excl_chs
// 地址：0x68bc0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_regsty_load_excl_chs(int param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = &fakeEfuseUsedBytes;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    if ((*puVar2 & 0xff) != 0) {
      *(char *)(param_1 + iVar1 + 0x434) = (char)*puVar2;
      iVar1 = iVar1 + 1;
    }
  } while (puVar2 != (uint *)0x1c9814);
  if (iVar1 < 0x2a) {
    *(undefined1 *)(iVar1 + param_1 + 0x434) = 0;
  }
  return;
}
