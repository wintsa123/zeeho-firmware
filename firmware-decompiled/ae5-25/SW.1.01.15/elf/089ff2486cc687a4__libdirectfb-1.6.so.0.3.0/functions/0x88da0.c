// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x158、0x168。
// 名称：FUN_00088da0
// 地址：0x88da0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00088da0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar7 = *(int *)(param_1 + 0x80);
  iVar3 = *(int *)(param_1 + 0x170);
  iVar6 = *(int *)(param_1 + 0x158);
  iVar11 = *(int *)(param_1 + 0xd8);
  iVar8 = *(int *)(param_1 + 0xdc);
  iVar9 = *(int *)(param_1 + 0xe0);
  iVar10 = *(int *)(param_1 + 0x168);
  if (iVar7 != 0) {
    iVar4 = 0;
    do {
      iVar1 = iVar3 >> 0x10;
      iVar3 = iVar3 + iVar10;
      iVar2 = iVar6 + iVar1 * 8;
      if ((*(ushort *)(iVar2 + 6) & 0xf000) == 0) {
        uVar5 = *(ushort *)(iVar2 + 4);
        if ((uVar5 & 0xff00) != 0) {
          uVar5 = 0xff;
        }
        *(char *)(iVar11 + iVar4) = (char)uVar5;
        uVar5 = *(ushort *)(iVar6 + iVar1 * 8);
        if ((uVar5 & 0xff00) != 0) {
          uVar5 = 0xff;
        }
        *(char *)(iVar8 + iVar4) = (char)uVar5;
        uVar5 = *(ushort *)(iVar2 + 2);
        if ((uVar5 & 0xff00) != 0) {
          uVar5 = 0xff;
        }
        *(char *)(iVar9 + iVar4) = (char)uVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar7 != iVar4);
  }
  return;
}
