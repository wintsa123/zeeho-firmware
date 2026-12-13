// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02da3568
// 地址：0x2da3568
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3568(void)

{
  int iVar1;
  int *piVar2;
  int unaff_gp;

  piVar2 = (int *)(unaff_gp + 0x18ba0);
  iVar1 = 0;
  while ((*piVar2 == 0 || ((piVar2[1] & 0x1000U) == 0))) {
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 6;
    if (iVar1 == 0xd) {
      return 0;
    }
  }
  *(uint *)(unaff_gp + 0x18cd8 + iVar1 * 4) = *(uint *)(unaff_gp + 0x18cd8 + iVar1 * 4) | 0x1000;
  return 1;
}
