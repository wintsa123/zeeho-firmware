// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e468b8
// 地址：0x2e468b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e468b8(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    *(undefined1 *)(unaff_gp + 0xf74 + iVar1) = 0xff;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x80);
  return 0;
}
