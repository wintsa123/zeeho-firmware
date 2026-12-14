// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。
// 名称：FUN_000867e0
// 地址：0x867e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000867e0(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar9 = *(int *)(param_1 + 0x80);
  iVar8 = *(int *)(param_1 + 0x170);
  iVar10 = *(int *)(param_1 + 0x168);
  iVar13 = *(int *)(param_1 + 0xe4);
  iVar14 = *(int *)(param_1 + 0xe8);
  iVar12 = *(int *)(param_1 + 0xec);
  iVar5 = *(int *)(param_1 + 0xd8);
  uVar11 = *(uint *)(param_1 + 0x118);
  if (iVar9 != 0) {
    pbVar3 = (byte *)(*(int *)(param_1 + 0xdc) + -1);
    pbVar6 = (byte *)(iVar5 + -1);
    pbVar4 = (byte *)(*(int *)(param_1 + 0xe0) + -1);
    do {
      pbVar3 = pbVar3 + 1;
      pbVar6 = pbVar6 + 1;
      pbVar4 = pbVar4 + 1;
      if (((uint)*pbVar3 << 8 | (uint)*pbVar6 << 0x10 | (uint)*pbVar4) == uVar11) {
        iVar7 = iVar8 >> 0x10;
        bVar1 = *(byte *)(iVar14 + iVar7);
        bVar2 = *(byte *)(iVar12 + iVar7);
        *pbVar6 = *(byte *)(iVar13 + iVar7);
        *pbVar3 = bVar1;
        *pbVar4 = bVar2;
      }
      iVar8 = iVar8 + iVar10;
    } while ((byte *)(iVar9 + iVar5 + -1) != pbVar6);
  }
  return;
}
