// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a6dd8、DAT_000a6dd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000870bc
// 地址：0x870bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000870bc(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar9 = *(int *)(param_1 + 0x170);
  iVar11 = **(int **)(param_1 + 0x15c);
  iVar10 = *(int *)(param_1 + 0x168);
  bVar3 = *(byte *)(param_1 + 0x11c);
  puVar5 = *(ushort **)(param_1 + 0x154);
  for (iVar8 = *(int *)(param_1 + 0x80); iVar8 != 0; iVar8 = iVar8 + -1) {
    iVar6 = iVar9 >> 0x10;
    iVar9 = iVar9 + iVar10;
    bVar4 = *(byte *)(iVar11 + iVar6);
    uVar7 = (uint)bVar4;
    if (bVar3 == uVar7) {
      puVar5[3] = 0xf000;
    }
    else {
      puVar5[3] = 0xff;
      bVar1 = (&DAT_000a6dd8)[(uVar7 & 0x1f) >> 2];
      bVar2 = (&DAT_000a6dd4)[uVar7 & 3];
      puVar5[2] = (ushort)(byte)(&DAT_000a6dd8)[bVar4 >> 5];
      puVar5[1] = (ushort)bVar1;
      *puVar5 = (ushort)bVar2;
    }
    puVar5 = puVar5 + 4;
  }
  return;
}
