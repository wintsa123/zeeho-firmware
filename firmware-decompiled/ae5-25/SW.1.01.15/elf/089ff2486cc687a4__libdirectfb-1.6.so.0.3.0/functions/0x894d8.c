// 功能：功能未能确认；检查 uVar1 与掩码 0xff00 按位与的结果是否为零。
// 名称：FUN_000894d8
// 地址：0x894d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000894d8(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint unaff_r10;
  int iVar11;
  int iVar12;
  bool bVar13;

  iVar9 = *(int *)(param_1 + 0x80);
  iVar4 = *(int *)(param_1 + 0x170);
  iVar11 = *(int *)(param_1 + 0x168);
  iVar8 = *(int *)(param_1 + 0x158);
  iVar12 = *(int *)(param_1 + 0xd8);
  uVar10 = *(uint *)(param_1 + 0x118);
  if (iVar9 != 0) {
    iVar6 = 0;
    do {
      iVar2 = iVar8 + (iVar4 >> 0x10) * 8;
      uVar1 = *(ushort *)(iVar2 + 6);
      uVar5 = (uint)uVar1;
      if (((uVar1 & 0xf000) == 0) && ((*(uint *)(iVar12 + iVar6 * 4) & 0xffffff) == uVar10)) {
        bVar13 = (uVar1 & 0xff00) == 0;
        if (bVar13) {
          uVar5 = uVar5 << 0x18;
        }
        uVar3 = (uint)*(ushort *)(iVar2 + 2);
        if (!bVar13) {
          uVar5 = 0xff000000;
        }
        bVar13 = (*(ushort *)(iVar2 + 4) & 0xff00) == 0;
        if (bVar13) {
          unaff_r10 = (uint)*(ushort *)(iVar2 + 4) << 0x10;
        }
        uVar1 = *(ushort *)(iVar8 + (iVar4 >> 0x10) * 8);
        if (!bVar13) {
          unaff_r10 = 0xff0000;
        }
        if ((uVar1 & 0xff00) == 0) {
          uVar7 = (uint)uVar1 << 8;
        }
        else {
          uVar7 = 0xff00;
        }
        if ((*(ushort *)(iVar2 + 2) & 0xff00) != 0) {
          uVar3 = 0xff;
        }
        *(uint *)(iVar12 + iVar6 * 4) = uVar5 | unaff_r10 | uVar7 | uVar3;
      }
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + iVar11;
    } while (iVar6 != iVar9);
  }
  return;
}
