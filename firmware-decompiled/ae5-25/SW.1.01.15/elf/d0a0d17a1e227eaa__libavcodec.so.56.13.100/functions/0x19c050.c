// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00180840，读写参数对象字段。
// 名称：FUN_0019c050
// 地址：0x19c050
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019c050(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint local_178;
  uint uStack_174;
  uint local_170;
  uint uStack_16c;
  uint local_168;
  uint uStack_164;
  uint local_160;
  uint uStack_15c;
  uint local_158;
  uint uStack_154;
  uint local_150;
  uint uStack_14c;
  uint local_148;
  uint uStack_144;
  uint local_140;
  uint uStack_13c;
  uint local_138;
  uint uStack_134;
  uint local_130;
  uint uStack_12c;
  uint local_128;
  uint uStack_124;
  uint local_120;
  uint uStack_11c;
  uint local_118;
  uint uStack_114;
  uint local_110;
  uint uStack_10c;
  uint local_108;
  uint uStack_104;
  uint local_100;
  uint uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar12 = (undefined4 *)(param_2 + param_3 * -2);
  iVar5 = param_3 * 2;
  iVar6 = param_3 * 3;
  local_d4 = *(undefined4 *)((int)puVar12 + iVar5 + 4);
  local_c0 = *(uint *)((int)puVar12 + iVar6 + 8);
  iVar7 = param_3 * 5;
  uStack_bc = *(uint *)((int)puVar12 + iVar6 + 0xc);
  iVar8 = param_3 * 6;
  iVar9 = param_3 * 7;
  local_cc = *(undefined4 *)((int)puVar12 + iVar5 + 0xc);
  local_d0 = *(undefined4 *)((int)puVar12 + iVar5 + 8);
  local_e4 = *(undefined4 *)((int)puVar12 + param_3 + 4);
  local_c8 = *(uint *)((int)puVar12 + param_3 * 3);
  local_e0 = *(undefined4 *)((int)puVar12 + param_3 + 8);
  local_c4 = *(uint *)((int)puVar12 + iVar6 + 4);
  iVar5 = param_3 * 9;
  local_dc = *(undefined4 *)((int)puVar12 + param_3 + 0xc);
  local_d8 = *(undefined4 *)((int)puVar12 + param_3 * 2);
  local_f8 = *puVar12;
  uStack_f4 = puVar12[1];
  iVar6 = param_3 * 10;
  iVar10 = param_3 * 0xb;
  local_f0 = puVar12[2];
  local_ec = puVar12[3];
  local_e8 = *(undefined4 *)((int)puVar12 + param_3);
  local_b8 = puVar12[param_3];
  local_84 = *(uint *)((int)puVar12 + iVar9 + 4);
  local_80 = *(uint *)((int)puVar12 + iVar9 + 8);
  local_7c = *(uint *)((int)puVar12 + iVar9 + 0xc);
  local_94 = *(uint *)((int)puVar12 + iVar8 + 4);
  local_90 = *(uint *)((int)puVar12 + iVar8 + 8);
  local_8c = *(uint *)((int)puVar12 + iVar8 + 0xc);
  local_88 = *(uint *)((int)puVar12 + param_3 * 7);
  local_a4 = *(uint *)((int)puVar12 + iVar7 + 4);
  local_a0 = *(uint *)((int)puVar12 + iVar7 + 8);
  local_9c = *(uint *)((int)puVar12 + iVar7 + 0xc);
  local_98 = *(uint *)((int)puVar12 + param_3 * 6);
  local_b4 = puVar12[param_3 + 1];
  local_b0 = puVar12[param_3 + 2];
  local_ac = puVar12[param_3 + 3];
  local_a8 = *(uint *)((int)puVar12 + param_3 * 5);
  local_78 = puVar12[param_3 * 2];
  local_4c = *(uint *)((int)puVar12 + iVar6 + 0xc);
  local_44 = *(undefined4 *)((int)puVar12 + iVar10 + 4);
  local_50 = *(uint *)((int)puVar12 + iVar6 + 8);
  uStack_48 = *(undefined4 *)((int)puVar12 + param_3 * 0xb);
  local_54 = *(uint *)((int)puVar12 + iVar6 + 4);
  local_40 = *(undefined4 *)((int)puVar12 + iVar10 + 8);
  local_3c = *(undefined4 *)((int)puVar12 + iVar10 + 0xc);
  local_64 = *(uint *)((int)puVar12 + iVar5 + 4);
  local_60 = *(uint *)((int)puVar12 + iVar5 + 8);
  local_5c = *(uint *)((int)puVar12 + iVar5 + 0xc);
  local_58 = *(uint *)((int)puVar12 + param_3 * 10);
  local_74 = puVar12[param_3 * 2 + 1];
  local_70 = puVar12[param_3 * 2 + 2];
  local_6c = puVar12[param_3 * 2 + 3];
  local_68 = *(uint *)((int)puVar12 + param_3 * 9);
  local_30 = puVar12[param_3 * 3 + 2];
  local_38 = puVar12[param_3 * 3];
  uStack_34 = puVar12[param_3 * 3 + 1];
  uStack_2c = puVar12[param_3 * 3 + 3];
  FUN_00180840(&local_178,&local_d8);
  uVar1 = (local_178 ^ local_c8) >> 1 & 0x7fff7fff;
  piVar14 = (int *)((int)param_1 + param_3 * 2);
  piVar15 = param_1 + param_3;
  piVar11 = (int *)(param_3 * 3 + (int)param_1);
  *param_1 = (local_c8 | local_178) - uVar1;
  param_1[1] = ((local_c4 | uStack_174) - ((uStack_174 ^ local_c4) >> 1 & 0x7fff7fff)) -
               (uint)((local_c8 | local_178) < uVar1);
  uVar1 = (local_170 ^ local_c0) >> 1 & 0x7fff7fff;
  param_1[2] = (local_170 | local_c0) - uVar1;
  param_1[3] = ((uStack_16c | uStack_bc) - ((uStack_16c ^ uStack_bc) >> 1 & 0x7fff7fff)) -
               (uint)((local_170 | local_c0) < uVar1);
  piVar13 = (int *)((int)param_1 + param_3);
  uVar1 = (local_168 ^ local_b8) >> 1 & 0x7fff7fff;
  *piVar13 = (local_168 | local_b8) - uVar1;
  piVar13[1] = ((uStack_164 | local_b4) - ((uStack_164 ^ local_b4) >> 1 & 0x7fff7fff)) -
               (uint)((local_168 | local_b8) < uVar1);
  uVar1 = (local_b0 ^ local_160) >> 1 & 0x7fff7fff;
  piVar13[2] = (local_b0 | local_160) - uVar1;
  piVar13[3] = ((local_ac | uStack_15c) - ((local_ac ^ uStack_15c) >> 1 & 0x7fff7fff)) -
               (uint)((local_b0 | local_160) < uVar1);
  uVar1 = (local_158 ^ local_a8) >> 1 & 0x7fff7fff;
  *piVar14 = (local_158 | local_a8) - uVar1;
  piVar14[1] = ((uStack_154 | local_a4) - ((uStack_154 ^ local_a4) >> 1 & 0x7fff7fff)) -
               (uint)((local_158 | local_a8) < uVar1);
  uVar1 = (local_a0 ^ local_150) >> 1 & 0x7fff7fff;
  piVar14[2] = (local_a0 | local_150) - uVar1;
  piVar14[3] = ((local_9c | uStack_14c) - ((local_9c ^ uStack_14c) >> 1 & 0x7fff7fff)) -
               (uint)((local_a0 | local_150) < uVar1);
  uVar1 = (local_148 ^ local_98) >> 1 & 0x7fff7fff;
  *piVar11 = (local_148 | local_98) - uVar1;
  piVar11[1] = ((uStack_144 | local_94) - ((uStack_144 ^ local_94) >> 1 & 0x7fff7fff)) -
               (uint)((local_148 | local_98) < uVar1);
  uVar1 = (local_90 ^ local_140) >> 1 & 0x7fff7fff;
  uVar2 = (local_88 ^ local_138) >> 1 & 0x7fff7fff;
  piVar11[2] = (local_90 | local_140) - uVar1;
  piVar11[3] = ((local_8c | uStack_13c) - ((local_8c ^ uStack_13c) >> 1 & 0x7fff7fff)) -
               (uint)((local_90 | local_140) < uVar1);
  uVar1 = (local_130 ^ local_80) >> 1 & 0x7fff7fff;
  uVar3 = (local_128 ^ local_78) >> 1 & 0x7fff7fff;
  piVar13 = (int *)((int)param_1 + param_3 * 5);
  *piVar15 = (local_88 | local_138) - uVar2;
  piVar15[1] = ((local_84 | uStack_134) - ((local_84 ^ uStack_134) >> 1 & 0x7fff7fff)) -
               (uint)((local_88 | local_138) < uVar2);
  piVar15[2] = (local_130 | local_80) - uVar1;
  piVar15[3] = ((uStack_12c | local_7c) - ((uStack_12c ^ local_7c) >> 1 & 0x7fff7fff)) -
               (uint)((local_130 | local_80) < uVar1);
  piVar11 = (int *)(param_3 * 7 + (int)param_1);
  param_1 = (int *)((int)param_1 + param_3 * 6);
  *piVar13 = (local_128 | local_78) - uVar3;
  piVar13[1] = ((uStack_124 | local_74) - ((uStack_124 ^ local_74) >> 1 & 0x7fff7fff)) -
               (uint)((local_128 | local_78) < uVar3);
  uVar1 = (local_70 ^ local_120) >> 1 & 0x7fff7fff;
  piVar13[2] = (local_70 | local_120) - uVar1;
  piVar13[3] = ((local_6c | uStack_11c) - ((local_6c ^ uStack_11c) >> 1 & 0x7fff7fff)) -
               (uint)((local_70 | local_120) < uVar1);
  uVar1 = (local_68 ^ local_118) >> 1 & 0x7fff7fff;
  uVar2 = (local_60 ^ local_110) >> 1 & 0x7fff7fff;
  uVar3 = (local_58 ^ local_108) >> 1 & 0x7fff7fff;
  uVar4 = (local_50 ^ local_100) >> 1 & 0x7fff7fff;
  *param_1 = (local_68 | local_118) - uVar1;
  param_1[1] = ((local_64 | uStack_114) - ((local_64 ^ uStack_114) >> 1 & 0x7fff7fff)) -
               (uint)((local_68 | local_118) < uVar1);
  param_1[2] = (local_60 | local_110) - uVar2;
  param_1[3] = ((local_5c | uStack_10c) - ((local_5c ^ uStack_10c) >> 1 & 0x7fff7fff)) -
               (uint)((local_60 | local_110) < uVar2);
  *piVar11 = (local_58 | local_108) - uVar3;
  piVar11[1] = ((local_54 | uStack_104) - ((local_54 ^ uStack_104) >> 1 & 0x7fff7fff)) -
               (uint)((local_58 | local_108) < uVar3);
  piVar11[2] = (local_50 | local_100) - uVar4;
  piVar11[3] = ((local_4c | uStack_fc) - ((local_4c ^ uStack_fc) >> 1 & 0x7fff7fff)) -
               (uint)((local_50 | local_100) < uVar4);
  return;
}
