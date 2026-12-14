// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x160、0x1ff、0x2ff。
// 名称：FUN_000142b0
// 地址：0x142b0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000142b0(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  bool bVar17;
  undefined4 *local_38;
  int local_34;

  iVar6 = *(int *)(param_1 + 0x1c);
  iVar9 = *(int *)(*(int *)(param_1 + 0x160) + 8);
  if ((-1 < param_5 + -1) && (iVar6 != 0)) {
    iVar7 = (param_4 * 4 - (int)param_2) + -4;
    local_38 = param_2;
    local_34 = param_5 + -1;
    do {
      puVar8 = local_38 + 1;
      iVar10 = *(int *)((int)puVar8 + param_3[3] + iVar7);
      puVar16 = (undefined1 *)(*(int *)((int)puVar8 + *param_3 + iVar7) + -1);
      pbVar5 = (byte *)(iVar10 + -1);
      puVar15 = (undefined1 *)(*(int *)((int)puVar8 + param_3[1] + iVar7) + -1);
      puVar12 = (undefined1 *)(*(int *)((int)puVar8 + param_3[2] + iVar7) + -1);
      pbVar4 = (byte *)*local_38;
      do {
        bVar1 = pbVar4[1];
        bVar2 = *pbVar4;
        bVar3 = pbVar4[2];
        iVar14 = iVar9 + (0x1ff - (uint)bVar1) * 4;
        pbVar5 = pbVar5 + 1;
        *pbVar5 = pbVar4[3];
        iVar11 = iVar9 + (0xff - (uint)bVar2) * 4;
        iVar13 = iVar9 + (0x2ff - (uint)bVar3) * 4;
        puVar16 = puVar16 + 1;
        *puVar16 = (char)((uint)(*(int *)(iVar9 + (0xff - (uint)bVar2) * 4) +
                                 *(int *)(iVar9 + (0x1ff - (uint)bVar1) * 4) +
                                *(int *)(iVar9 + (0x2ff - (uint)bVar3) * 4)) >> 0x10);
        puVar15 = puVar15 + 1;
        *puVar15 = (char)((uint)(*(int *)(iVar11 + 0xc00) + *(int *)(iVar14 + 0xc00) +
                                *(int *)(iVar13 + 0xc00)) >> 0x10);
        puVar12 = puVar12 + 1;
        *puVar12 = (char)((uint)(*(int *)(iVar11 + 0x1400) + *(int *)(iVar14 + 0x1400) +
                                *(int *)(iVar13 + 0x1400)) >> 0x10);
        pbVar4 = pbVar4 + 4;
      } while ((byte *)(iVar10 + iVar6 + -1) != pbVar5);
      bVar17 = local_34 != 0;
      local_38 = puVar8;
      local_34 = local_34 + -1;
    } while (bVar17);
  }
  return;
}
