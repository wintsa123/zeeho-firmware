// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FUN_0008bd8c
// 地址：0x8bd8c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008bd8c(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;

  bVar1 = *(byte *)(param_1 + 0xfc);
  bVar2 = *(byte *)(param_1 + 0xfd);
  bVar3 = *(byte *)(param_1 + 0xfe);
  if (*(int *)(param_1 + 0x80) != 0) {
    pbVar8 = (byte *)(*(int *)(param_1 + 0xe4) + -1);
    pbVar13 = (byte *)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0xe4) + -1);
    pbVar7 = *(byte **)(param_1 + 0xd8);
    pbVar10 = *(byte **)(param_1 + 0xdc);
    pbVar11 = *(byte **)(param_1 + 0xe0);
    do {
      while( true ) {
        pbVar8 = pbVar8 + 1;
        uVar9 = (uint)*pbVar8;
        if (uVar9 == 0) break;
        if (uVar9 == 0xff) {
          *pbVar7 = bVar1;
          *pbVar10 = bVar2;
          *pbVar11 = bVar3;
          break;
        }
        bVar4 = *pbVar10;
        bVar5 = *pbVar11;
        iVar14 = (uint)bVar3 - (uint)bVar5;
        iVar12 = (uint)bVar1 - (uint)*pbVar7;
        iVar6 = (uint)bVar2 - (uint)bVar4;
        *pbVar7 = (byte)(uVar9 * iVar12 + iVar12 + (uint)*pbVar7 * 0x100 >> 8);
        *pbVar10 = (byte)(uVar9 * iVar6 + iVar6 + (uint)bVar4 * 0x100 >> 8);
        *pbVar11 = (byte)(uVar9 * iVar14 + iVar14 + (uint)bVar5 * 0x100 >> 8);
        pbVar7 = pbVar7 + 1;
        pbVar10 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
        if (pbVar8 == pbVar13) {
          return;
        }
      }
      pbVar7 = pbVar7 + 1;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    } while (pbVar8 != pbVar13);
  }
  return;
}
