// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400100。
// 名称：FUN_00017860
// 地址：0x17860
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00017860(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  undefined2 *local_34;

  iVar6 = *(int *)(param_5 + 0xc);
  iVar10 = *(int *)(param_5 + 0x14);
  iVar11 = *(int *)(param_5 + 0x18);
  iVar12 = *(int *)(param_5 + 0x1c);
  iVar13 = *(int *)(param_5 + 0x20);
  iVar7 = *(int *)(param_5 + 0x10);
  if (0 < param_4) {
    iVar5 = *param_3;
    puVar8 = (undefined2 *)(param_1 + -2);
    local_34 = (undefined2 *)(param_2 + -2);
    pbVar4 = (byte *)(iVar5 + -1);
    pbVar14 = (byte *)(param_3[1] + -1);
    pbVar9 = (byte *)(param_3[2] + -1);
    do {
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
      pbVar9 = pbVar9 + 1;
      bVar2 = *pbVar9;
      pbVar14 = pbVar14 + 1;
      bVar3 = *pbVar14;
      puVar8 = puVar8 + 1;
      *puVar8 = (short)((int)((uint)bVar3 * iVar10 + (uint)bVar2 * iVar6 + (uint)bVar1 * iVar7 +
                             0x400100) >> 9);
      local_34 = local_34 + 1;
      *local_34 = (short)((int)((uint)bVar3 * iVar13 + (uint)bVar2 * iVar11 + (uint)bVar1 * iVar12 +
                               0x400100) >> 9);
    } while ((byte *)(param_4 + iVar5 + -1) != pbVar4);
  }
  return;
}
