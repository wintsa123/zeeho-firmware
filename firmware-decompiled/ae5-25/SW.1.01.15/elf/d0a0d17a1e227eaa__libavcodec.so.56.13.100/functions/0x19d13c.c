// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178608，读写参数对象字段。
// 名称：FUN_0019d13c
// 地址：0x19d13c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019d13c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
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
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint uStack_ac;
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
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar10 = (undefined4 *)(param_2 + param_3 * -2);
  iVar4 = param_3 * 2;
  iVar5 = param_3 * 3;
  iVar6 = param_3 * 5;
  local_c4 = *(uint *)((int)puVar10 + iVar5 + 4);
  iVar7 = param_3 * 6;
  local_c0 = *(uint *)((int)puVar10 + iVar5 + 8);
  iVar8 = param_3 * 7;
  uStack_bc = *(uint *)((int)puVar10 + iVar5 + 0xc);
  iVar5 = param_3 * 9;
  local_d0 = *(uint *)((int)puVar10 + iVar4 + 8);
  local_d4 = *(uint *)((int)puVar10 + iVar4 + 4);
  local_e4 = *(undefined4 *)((int)puVar10 + param_3 + 4);
  local_e0 = *(undefined4 *)((int)puVar10 + param_3 + 8);
  local_cc = *(uint *)((int)puVar10 + iVar4 + 0xc);
  local_c8 = *(uint *)((int)puVar10 + param_3 * 3);
  local_f8 = *puVar10;
  local_dc = *(undefined4 *)((int)puVar10 + param_3 + 0xc);
  local_d8 = *(uint *)((int)puVar10 + param_3 * 2);
  uStack_f4 = puVar10[1];
  local_f0 = puVar10[2];
  iVar4 = param_3 * 10;
  iVar9 = param_3 * 0xb;
  local_ec = puVar10[3];
  local_e8 = *(undefined4 *)((int)puVar10 + param_3);
  local_84 = *(uint *)((int)puVar10 + iVar8 + 4);
  local_b8 = puVar10[param_3];
  local_80 = *(uint *)((int)puVar10 + iVar8 + 8);
  local_7c = *(uint *)((int)puVar10 + iVar8 + 0xc);
  local_94 = *(uint *)((int)puVar10 + iVar7 + 4);
  local_8c = *(uint *)((int)puVar10 + iVar7 + 0xc);
  local_90 = *(uint *)((int)puVar10 + iVar7 + 8);
  local_88 = *(uint *)((int)puVar10 + param_3 * 7);
  local_a0 = *(uint *)((int)puVar10 + iVar6 + 8);
  local_a4 = *(uint *)((int)puVar10 + iVar6 + 4);
  local_9c = *(uint *)((int)puVar10 + iVar6 + 0xc);
  local_98 = *(uint *)((int)puVar10 + param_3 * 6);
  local_b4 = puVar10[param_3 + 1];
  local_b0 = puVar10[param_3 + 2];
  local_78 = puVar10[param_3 * 2];
  uStack_ac = puVar10[param_3 + 3];
  local_a8 = *(uint *)((int)puVar10 + param_3 * 5);
  local_54 = *(undefined4 *)((int)puVar10 + iVar4 + 4);
  local_50 = *(undefined4 *)((int)puVar10 + iVar4 + 8);
  local_4c = *(undefined4 *)((int)puVar10 + iVar4 + 0xc);
  local_48 = *(undefined4 *)((int)puVar10 + param_3 * 0xb);
  local_44 = *(undefined4 *)((int)puVar10 + iVar9 + 4);
  local_40 = *(undefined4 *)((int)puVar10 + iVar9 + 8);
  local_3c = *(undefined4 *)((int)puVar10 + iVar9 + 0xc);
  local_64 = *(uint *)((int)puVar10 + iVar5 + 4);
  local_60 = *(uint *)((int)puVar10 + iVar5 + 8);
  local_5c = *(uint *)((int)puVar10 + iVar5 + 0xc);
  uStack_58 = *(undefined4 *)((int)puVar10 + param_3 * 10);
  local_74 = puVar10[param_3 * 2 + 1];
  local_70 = puVar10[param_3 * 2 + 2];
  local_6c = puVar10[param_3 * 2 + 3];
  local_68 = *(uint *)((int)puVar10 + param_3 * 9);
  uStack_34 = puVar10[param_3 * 3 + 1];
  local_38 = puVar10[param_3 * 3];
  local_30 = puVar10[param_3 * 3 + 2];
  uStack_2c = puVar10[param_3 * 3 + 3];
  FUN_00178608(&local_178,&local_d8,0x10);
  uVar11 = (local_178 ^ local_d8) >> 1 & 0x7fff7fff;
  piVar14 = (int *)((int)param_1 + param_3 * 2);
  piVar15 = param_1 + param_3;
  piVar13 = (int *)(param_3 * 3 + (int)param_1);
  *param_1 = (local_d8 | local_178) - uVar11;
  param_1[1] = ((local_d4 | uStack_174) - ((uStack_174 ^ local_d4) >> 1 & 0x7fff7fff)) -
               (uint)((local_d8 | local_178) < uVar11);
  uVar11 = (local_170 ^ local_d0) >> 1 & 0x7fff7fff;
  param_1[2] = (local_170 | local_d0) - uVar11;
  param_1[3] = ((uStack_16c | local_cc) - ((uStack_16c ^ local_cc) >> 1 & 0x7fff7fff)) -
               (uint)((local_170 | local_d0) < uVar11);
  piVar12 = (int *)((int)param_1 + param_3);
  uVar11 = (local_168 ^ local_c8) >> 1 & 0x7fff7fff;
  *piVar12 = (local_168 | local_c8) - uVar11;
  piVar12[1] = ((uStack_164 | local_c4) - ((uStack_164 ^ local_c4) >> 1 & 0x7fff7fff)) -
               (uint)((local_168 | local_c8) < uVar11);
  uVar11 = (local_c0 ^ local_160) >> 1 & 0x7fff7fff;
  piVar12[2] = (local_c0 | local_160) - uVar11;
  piVar12[3] = ((uStack_bc | uStack_15c) - ((uStack_bc ^ uStack_15c) >> 1 & 0x7fff7fff)) -
               (uint)((local_c0 | local_160) < uVar11);
  uVar11 = (local_158 ^ local_b8) >> 1 & 0x7fff7fff;
  *piVar14 = (local_158 | local_b8) - uVar11;
  piVar14[1] = ((uStack_154 | local_b4) - ((uStack_154 ^ local_b4) >> 1 & 0x7fff7fff)) -
               (uint)((local_158 | local_b8) < uVar11);
  uVar11 = (local_b0 ^ local_150) >> 1 & 0x7fff7fff;
  piVar14[2] = (local_b0 | local_150) - uVar11;
  piVar14[3] = ((uStack_ac | uStack_14c) - ((uStack_ac ^ uStack_14c) >> 1 & 0x7fff7fff)) -
               (uint)((local_b0 | local_150) < uVar11);
  uVar11 = (local_a8 ^ local_148) >> 1 & 0x7fff7fff;
  *piVar13 = (local_a8 | local_148) - uVar11;
  piVar13[1] = ((local_a4 | uStack_144) - ((local_a4 ^ uStack_144) >> 1 & 0x7fff7fff)) -
               (uint)((local_a8 | local_148) < uVar11);
  uVar11 = (local_a0 ^ local_140) >> 1 & 0x7fff7fff;
  uVar1 = (local_98 ^ local_138) >> 1 & 0x7fff7fff;
  piVar13[2] = (local_a0 | local_140) - uVar11;
  piVar13[3] = ((local_9c | uStack_13c) - ((local_9c ^ uStack_13c) >> 1 & 0x7fff7fff)) -
               (uint)((local_a0 | local_140) < uVar11);
  uVar11 = (local_130 ^ local_90) >> 1 & 0x7fff7fff;
  uVar2 = (local_88 ^ local_128) >> 1 & 0x7fff7fff;
  *piVar15 = (local_98 | local_138) - uVar1;
  piVar15[1] = ((local_94 | uStack_134) - ((local_94 ^ uStack_134) >> 1 & 0x7fff7fff)) -
               (uint)((local_98 | local_138) < uVar1);
  piVar15[2] = (local_130 | local_90) - uVar11;
  piVar15[3] = ((uStack_12c | local_8c) - ((uStack_12c ^ local_8c) >> 1 & 0x7fff7fff)) -
               (uint)((local_130 | local_90) < uVar11);
  piVar12 = (int *)(param_3 * 7 + (int)param_1);
  piVar13 = (int *)((int)param_1 + param_3 * 5);
  param_1 = (int *)((int)param_1 + param_3 * 6);
  *piVar13 = (local_88 | local_128) - uVar2;
  piVar13[1] = ((local_84 | uStack_124) - ((local_84 ^ uStack_124) >> 1 & 0x7fff7fff)) -
               (uint)((local_88 | local_128) < uVar2);
  uVar11 = (local_80 ^ local_120) >> 1 & 0x7fff7fff;
  piVar13[2] = (local_80 | local_120) - uVar11;
  piVar13[3] = ((local_7c | uStack_11c) - ((local_7c ^ uStack_11c) >> 1 & 0x7fff7fff)) -
               (uint)((local_80 | local_120) < uVar11);
  uVar11 = (local_78 ^ local_118) >> 1 & 0x7fff7fff;
  uVar1 = (local_60 ^ local_100) >> 1 & 0x7fff7fff;
  uVar2 = (local_70 ^ local_110) >> 1 & 0x7fff7fff;
  uVar3 = (local_68 ^ local_108) >> 1 & 0x7fff7fff;
  param_1[2] = (local_70 | local_110) - uVar2;
  param_1[3] = ((local_6c | uStack_10c) - ((local_6c ^ uStack_10c) >> 1 & 0x7fff7fff)) -
               (uint)((local_70 | local_110) < uVar2);
  *param_1 = (local_78 | local_118) - uVar11;
  param_1[1] = ((local_74 | uStack_114) - ((local_74 ^ uStack_114) >> 1 & 0x7fff7fff)) -
               (uint)((local_78 | local_118) < uVar11);
  piVar12[2] = (local_60 | local_100) - uVar1;
  piVar12[3] = ((local_5c | uStack_fc) - ((local_5c ^ uStack_fc) >> 1 & 0x7fff7fff)) -
               (uint)((local_60 | local_100) < uVar1);
  *piVar12 = (local_68 | local_108) - uVar3;
  piVar12[1] = ((local_64 | uStack_104) - ((local_64 ^ uStack_104) >> 1 & 0x7fff7fff)) -
               (uint)((local_68 | local_108) < uVar3);
  return;
}
