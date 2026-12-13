// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02da3898
// 地址：0x2da3898
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da3898(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    *(undefined4 *)(unaff_gp + 0x18cd8 + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xd);
  return;
}
