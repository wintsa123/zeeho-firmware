// 功能：功能未能确认；调用 FUN_ram_02d10b6c。
// 名称：FUN_ram_02e639c0
// 地址：0x2e639c0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e639c0(void)

{
  int iVar1;
  int unaff_gp;

  if (*(char *)(unaff_gp + 0x2d6d) == '\0') {
    FUN_ram_02d10b6c(unaff_gp + 0x2d74,0,0x20);
    *(undefined1 *)(unaff_gp + 0x2d6d) = 1;
  }
  iVar1 = 0;
  do {
    if (*(char *)(unaff_gp + 0x2d74 + iVar1) == '\0') {
      *(undefined1 *)(unaff_gp + 0x2d74 + iVar1) = 1;
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return -1;
}
