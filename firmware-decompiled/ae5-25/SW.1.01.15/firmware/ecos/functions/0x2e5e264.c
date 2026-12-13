// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e5e264
// 地址：0x2e5e264
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5e264(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  if (200 < param_1) {
    return 4;
  }
  iVar2 = *(int *)(unaff_gp + 0x1268);
  iVar3 = 0;
  do {
    uVar1 = *(ushort *)(param_2 + iVar3 * 2);
    *(ushort *)(iVar2 + param_1 * 2 + iVar3 * 2) = uVar1 << 8 | uVar1 >> 8;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x28);
  return 0;
}
