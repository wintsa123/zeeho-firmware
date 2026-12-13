// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：FUN_ram_02dcc3be
// 地址：0x2dcc3be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc3be(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 1) == '\0') {
    return 0xfffffffe;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  iVar1 = 0xb;
  while ((*(char *)(unaff_gp + -0x1e345) != '\0' || (*(char *)(unaff_gp + -0x1e33e) != '\0'))) {
    iVar1 = iVar1 + -1;
    FUN_ram_02d1aff2(10);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}
