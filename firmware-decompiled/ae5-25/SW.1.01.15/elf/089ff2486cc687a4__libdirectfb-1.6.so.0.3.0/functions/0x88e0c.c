// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x158、0x168。
// 名称：FUN_00088e0c
// 地址：0x88e0c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00088e0c(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;

  iVar8 = *(int *)(param_1 + 0x80);
  iVar6 = *(int *)(param_1 + 0x170);
  iVar7 = *(int *)(param_1 + 0x158);
  iVar11 = *(int *)(param_1 + 0xd8);
  iVar9 = *(int *)(param_1 + 0x168);
  if (iVar8 != 0) {
    iVar4 = 0;
    do {
      iVar2 = iVar7 + (iVar6 >> 0x10) * 8;
      uVar1 = *(ushort *)(iVar2 + 6);
      if ((uVar1 & 0xf000) == 0) {
        if ((uVar1 & 0xff00) == 0) {
          uVar5 = (uint)uVar1 << 0x18;
        }
        else {
          uVar5 = 0xff000000;
        }
        if ((*(ushort *)(iVar2 + 2) & 0xff00) == 0) {
          uVar10 = (uint)*(ushort *)(iVar2 + 2) << 0x10;
        }
        else {
          uVar10 = 0xff0000;
        }
        bVar12 = (*(ushort *)(iVar2 + 4) & 0xff00) == 0;
        uVar5 = uVar5 | uVar10;
        if (bVar12) {
          uVar10 = (uint)*(ushort *)(iVar2 + 4) << 8;
        }
        uVar1 = *(ushort *)(iVar7 + (iVar6 >> 0x10) * 8);
        uVar3 = (uint)uVar1;
        if (!bVar12) {
          uVar10 = 0xff00;
        }
        if ((uVar1 & 0xff00) != 0) {
          uVar3 = 0xff;
        }
        *(uint *)(iVar11 + iVar4 * 4) = uVar5 | uVar10 | uVar3;
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + iVar9;
    } while (iVar4 != iVar8);
  }
  return;
}
