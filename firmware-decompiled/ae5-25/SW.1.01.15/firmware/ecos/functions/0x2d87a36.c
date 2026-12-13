// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x1a8 处的操作。
// 名称：FUN_ram_02d87a36
// 地址：0x2d87a36
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d87a36(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(unaff_gp + -0x19e8) + 0x1d0);
  if (*(char *)(iVar1 + 0x1a8) != '\0') {
    *(undefined1 *)(iVar1 + 0x1a8) = 0;
  }
  return 0;
}
