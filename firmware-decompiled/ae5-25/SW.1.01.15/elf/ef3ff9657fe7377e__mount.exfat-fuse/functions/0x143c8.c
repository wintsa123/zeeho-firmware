// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：FUN_000143c8
// 地址：0x143c8
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

bool FUN_000143c8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar1 = 1 << *(sbyte *)(param_1[1] + 0x6c);
  iVar3 = (int)uVar1 >> 0x1f;
  if ((int)uVar1 < 0) {
    bVar7 = 0xfffffffc < uVar1;
    uVar1 = uVar1 + 3;
    iVar3 = iVar3 + (uint)bVar7;
  }
  uVar5 = 0;
  iVar4 = iVar3 >> 2;
  for (iVar6 = 0; bVar7 = uVar5 < (uVar1 >> 2 | iVar3 << 0x1e),
      (int)((iVar6 - iVar4) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar7)); iVar6 = iVar6 + (uint)bVar7) {
    iVar2 = uVar5 * 4;
    bVar7 = 0xfffffffe < uVar5;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(param_2 + iVar2) = param_3;
  }
  iVar3 = FUN_0001235a(*param_1);
  if (-1 < iVar3) {
    DAT_00027234 = DAT_00027234 + 1;
  }
  else {
    FUN_000126dc("failed to write correct VBR checksum");
  }
  return -1 < iVar3;
}
