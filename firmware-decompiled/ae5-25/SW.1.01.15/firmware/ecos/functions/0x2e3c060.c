// 功能：功能未能确认；可见将 0x80800021 写入 iVar2 偏移 0x70 处的操作。
// 名称：FUN_ram_02e3c060
// 地址：0x2e3c060
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c060(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = unaff_gp + 0xa2c + param_1 * 0x18;
  if ((*(int *)(unaff_gp + -0x1defc) != 0x601) &&
     (iVar2 = *(int *)(unaff_gp + 0xe94), (*(uint *)(iVar2 + 0x40) & 1) == 0)) {
    if (*(char *)(iVar1 + 3) == '\0') {
      return 8;
    }
    if (((*(char *)(iVar1 + 7) != '\0') && (*(char *)(iVar1 + 1) == '\x02')) &&
       (*(char *)(iVar1 + 6) == '\0')) {
      if (*(int *)(iVar2 + 8) != 0) {
        *(undefined4 *)(iVar2 + 0x70) = 0x80800021;
      }
      *(undefined1 *)(unaff_gp + 0xa2c + param_1 * 0x18 + 6) = 1;
    }
  }
  return 0;
}
