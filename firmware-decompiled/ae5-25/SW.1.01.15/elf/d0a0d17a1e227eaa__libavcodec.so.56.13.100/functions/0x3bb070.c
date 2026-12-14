// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_003bb070
// 地址：0x3bb070
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bb070(undefined4 *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;

  puVar6 = (undefined4 *)((int)param_1 + param_2);
  puVar10 = (undefined4 *)((int)puVar6 + param_2);
  puVar12 = (undefined4 *)((int)puVar10 + param_2);
  puVar16 = (undefined4 *)((int)puVar12 + param_2);
  puVar15 = (undefined4 *)((int)puVar16 + param_2);
  puVar7 = (undefined4 *)((int)puVar15 + param_2);
  puVar14 = (undefined4 *)((int)puVar7 + param_2);
  uVar4 = (int)((uint)*param_4 + (uint)param_4[1] + (uint)param_4[2] + (uint)param_4[3] +
                (uint)param_4[4] + (uint)param_4[5] + (uint)param_4[6] + (uint)param_4[7] +
                (uint)param_4[8] + (uint)param_4[9] + (uint)param_4[10] + (uint)param_4[0xb] +
                (uint)param_4[0xc] + (uint)param_4[0xd] + (uint)param_4[0xe] + (uint)param_4[0xf] +
               8) >> 4;
  puVar13 = (undefined4 *)((int)puVar14 + param_2);
  lVar1 = (ulonglong)uVar4 * 0x1010101;
  uVar8 = (undefined4)lVar1;
  iVar9 = uVar4 * 0x1010101 + (int)((ulonglong)lVar1 >> 0x20);
  puVar3 = (undefined4 *)((int)puVar13 + param_2);
  puVar5 = (undefined4 *)((int)puVar3 + param_2);
  *param_1 = uVar8;
  param_1[1] = iVar9;
  param_1[2] = uVar8;
  param_1[3] = iVar9;
  puVar2 = (undefined4 *)((int)puVar5 + param_2);
  *puVar6 = uVar8;
  puVar6[1] = iVar9;
  puVar6[2] = uVar8;
  puVar6[3] = iVar9;
  *puVar10 = uVar8;
  puVar10[1] = iVar9;
  puVar10[2] = uVar8;
  puVar10[3] = iVar9;
  puVar11 = (undefined4 *)((int)puVar2 + param_2);
  *puVar12 = uVar8;
  puVar12[1] = iVar9;
  puVar12[2] = uVar8;
  puVar12[3] = iVar9;
  *puVar16 = uVar8;
  puVar16[1] = iVar9;
  puVar16[2] = uVar8;
  puVar16[3] = iVar9;
  *puVar15 = uVar8;
  puVar15[1] = iVar9;
  puVar15[2] = uVar8;
  puVar15[3] = iVar9;
  puVar12 = (undefined4 *)((int)puVar11 + param_2);
  puVar10 = (undefined4 *)((int)puVar12 + param_2);
  *puVar7 = uVar8;
  puVar7[1] = iVar9;
  puVar6 = (undefined4 *)(param_2 + (int)puVar10);
  puVar7[2] = uVar8;
  puVar7[3] = iVar9;
  *puVar14 = uVar8;
  puVar14[1] = iVar9;
  puVar14[2] = uVar8;
  puVar14[3] = iVar9;
  *puVar13 = uVar8;
  puVar13[1] = iVar9;
  puVar13[2] = uVar8;
  puVar13[3] = iVar9;
  *puVar3 = uVar8;
  puVar3[1] = iVar9;
  puVar3[2] = uVar8;
  puVar3[3] = iVar9;
  *puVar5 = uVar8;
  puVar5[1] = iVar9;
  puVar5[2] = uVar8;
  puVar5[3] = iVar9;
  *puVar2 = uVar8;
  puVar2[1] = iVar9;
  puVar2[2] = uVar8;
  puVar2[3] = iVar9;
  *puVar11 = uVar8;
  puVar11[1] = iVar9;
  puVar11[2] = uVar8;
  puVar11[3] = iVar9;
  *puVar12 = uVar8;
  puVar12[1] = iVar9;
  puVar12[2] = uVar8;
  puVar12[3] = iVar9;
  *puVar10 = uVar8;
  puVar10[1] = iVar9;
  puVar10[2] = uVar8;
  puVar10[3] = iVar9;
  *puVar6 = uVar8;
  puVar6[1] = iVar9;
  puVar6[2] = uVar8;
  puVar6[3] = iVar9;
  return;
}
