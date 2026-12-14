// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1c8、0x144。
// 名称：FUN_00026f14
// 地址：0x26f14
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00026f14(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  bool bVar17;
  undefined4 *local_40;
  int local_3c;

  iVar9 = *(int *)(param_1 + 0x1c8);
  iVar13 = *(int *)(iVar9 + 8);
  iVar4 = *(int *)(iVar9 + 0xc);
  iVar15 = *(int *)(iVar9 + 0x10);
  iVar14 = *(int *)(iVar9 + 0x14);
  iVar9 = *(int *)(param_1 + 0x70);
  iVar10 = *(int *)(param_1 + 0x144);
  if ((-1 < param_5 + -1) && (iVar9 != 0)) {
    iVar6 = param_3 * 4 - (int)param_4;
    local_40 = param_4;
    local_3c = param_5 + -1;
    do {
      iVar3 = *(int *)((int)local_40 + *param_2 + iVar6);
      pbVar8 = (byte *)(iVar3 + -1);
      pbVar12 = (byte *)(*(int *)((int)local_40 + param_2[2] + iVar6) + -1);
      pbVar16 = (byte *)(*(int *)((int)local_40 + param_2[1] + iVar6) + -1);
      puVar11 = (undefined1 *)(*(int *)((int)local_40 + param_2[3] + iVar6) + -1);
      puVar5 = (undefined1 *)*local_40;
      do {
        pbVar12 = pbVar12 + 1;
        bVar1 = *pbVar12;
        pbVar8 = pbVar8 + 1;
        uVar7 = (uint)*pbVar8;
        pbVar16 = pbVar16 + 1;
        bVar2 = *pbVar16;
        *puVar5 = *(undefined1 *)(iVar10 + (0xff - (*(int *)(iVar13 + (uint)bVar1 * 4) + uVar7)));
        puVar5[1] = *(undefined1 *)
                     (iVar10 + (0xff - (uVar7 + (*(int *)(iVar14 + (short)(ushort)bVar2 * 4) +
                                                 *(int *)(iVar15 + (uint)bVar1 * 4) >> 0x10))));
        puVar5[2] = *(undefined1 *)
                     (iVar10 + (0xff - (uVar7 + *(int *)(iVar4 + (short)(ushort)bVar2 * 4))));
        puVar11 = puVar11 + 1;
        puVar5[3] = *puVar11;
        puVar5 = puVar5 + 4;
      } while ((byte *)(iVar3 + iVar9 + -1) != pbVar8);
      bVar17 = local_3c != 0;
      local_40 = local_40 + 1;
      local_3c = local_3c + -1;
    } while (bVar17);
  }
  return;
}
