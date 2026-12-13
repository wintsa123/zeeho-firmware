// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e71956
// 地址：0x2e71956
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e71956(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    *(undefined4 *)(unaff_gp + 0x70ec + iVar1 * 4) = 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x12);
  return;
}
