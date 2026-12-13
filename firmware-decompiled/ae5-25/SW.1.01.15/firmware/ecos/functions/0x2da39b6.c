// 功能：功能未能确认。
// 名称：FUN_ram_02da39b6
// 地址：0x2da39b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da39b6(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar2 = 0;
  while( true ) {
    iVar3 = *(int *)(unaff_gp + 0x18ba0 + iVar2 * 0x18);
    if ((iVar3 != 0) && (iVar3 == param_1)) break;
    iVar2 = iVar2 + 1;
    if (iVar2 == 0xd) {
      return 0;
    }
  }
  puVar1 = (undefined4 *)(unaff_gp + 0x18ba0 + iVar2 * 0x18);
  *puVar1 = 0;
  puVar1[4] = 0;
  *(undefined4 *)(unaff_gp + 0x18cd8 + iVar2 * 4) = 0;
  *(undefined4 *)(unaff_gp + 0x18d0c + iVar2 * 4) = 0;
  return 1;
}
