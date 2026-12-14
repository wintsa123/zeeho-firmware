// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173588、FUN_00173774，读写参数对象字段。
// 名称：FUN_001a8dec
// 地址：0x1a8dec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a8dec(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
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
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  FUN_00173588(&local_110,param_2 + param_3,8,param_3);
  iVar3 = param_3 * -2 + 1;
  iVar13 = param_2 + iVar3;
  iVar9 = iVar13 + param_3;
  local_90 = *(undefined4 *)(param_2 + iVar3);
  iVar11 = iVar9 + param_3;
  iVar2 = iVar11 + param_3;
  iVar12 = iVar2 + param_3;
  iVar10 = iVar12 + param_3;
  iVar4 = iVar10 + param_3;
  iVar8 = iVar4 + param_3;
  iVar6 = iVar8 + param_3;
  iVar3 = iVar6 + param_3;
  local_5c = *(undefined4 *)(iVar4 + 4);
  local_58 = *(undefined4 *)(iVar4 + param_3);
  local_54 = *(undefined4 *)(iVar8 + 4);
  local_64 = *(undefined4 *)(iVar10 + 4);
  local_60 = *(undefined4 *)(iVar10 + param_3);
  local_6c = *(undefined4 *)(iVar12 + 4);
  local_74 = *(undefined4 *)(iVar2 + 4);
  local_68 = *(undefined4 *)(iVar12 + param_3);
  local_70 = *(undefined4 *)(iVar2 + param_3);
  local_7c = *(undefined4 *)(iVar11 + 4);
  local_84 = *(undefined4 *)(iVar9 + 4);
  local_78 = *(undefined4 *)(iVar11 + param_3);
  uStack_80 = *(undefined4 *)(iVar9 + param_3);
  iVar2 = iVar3 + param_3;
  iVar4 = iVar2 + param_3;
  local_8c = *(undefined4 *)(iVar13 + 4);
  uStack_88 = *(undefined4 *)(iVar13 + param_3);
  local_50 = *(undefined4 *)(iVar8 + param_3);
  local_34 = *(undefined4 *)(iVar4 + 4);
  local_2c = *(undefined4 *)(iVar4 + param_3 + 4);
  local_30 = *(undefined4 *)(iVar4 + param_3);
  local_3c = *(undefined4 *)(iVar2 + 4);
  uStack_38 = *(undefined4 *)(iVar2 + param_3);
  uStack_40 = *(undefined4 *)(iVar3 + param_3);
  local_44 = *(undefined4 *)(iVar3 + 4);
  local_4c = *(undefined4 *)(iVar6 + 4);
  local_48 = *(undefined4 *)(iVar6 + param_3);
  FUN_00173774(&local_d0,&uStack_80,8);
  iVar3 = param_3 * 3;
  iVar4 = param_3 * 2 + 4;
  uVar5 = (local_d0 | local_110) - ((local_d0 ^ local_110) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_cc | local_10c) - ((local_cc ^ local_10c) >> 1 & 0x7f7f7f7f);
  *param_1 = (*param_1 | uVar5) - ((uVar5 ^ *param_1) >> 1 & 0x7f7f7f7f);
  param_1[1] = (uVar1 | param_1[1]) - ((uVar1 ^ param_1[1]) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_c8 | local_108) - ((local_c8 ^ local_108) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (uVar1 | *(uint *)((int)param_1 + param_3)) -
       ((uVar1 ^ *(uint *)((int)param_1 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar5 = *(uint *)((int)param_1 + param_3 + 4);
  uVar1 = (local_104 | local_c4) - ((local_104 ^ local_c4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 + 4) = (uVar5 | uVar1) - ((uVar5 ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar5 = (local_c0 | local_100) - ((local_100 ^ local_c0) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + param_3 * 2);
  uVar1 = (local_fc | local_bc) - ((local_fc ^ local_bc) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2) = (uVar7 | uVar5) - ((uVar7 ^ uVar5) >> 1 & 0x7f7f7f7f);
  uVar5 = *(uint *)((int)param_1 + iVar4);
  iVar2 = param_3 * 5;
  *(uint *)((int)param_1 + iVar4) = (uVar5 | uVar1) - ((uVar5 ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_f8 | local_b8) - ((local_f8 ^ local_b8) >> 1 & 0x7f7f7f7f);
  iVar4 = param_3 * 6;
  iVar6 = param_3 * 7;
  *(uint *)((int)param_1 + iVar3) =
       (*(uint *)((int)param_1 + iVar3) | uVar1) -
       ((*(uint *)((int)param_1 + iVar3) ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_f4 | local_b4) - ((local_f4 ^ local_b4) >> 1 & 0x7f7f7f7f);
  uVar5 = *(uint *)((int)param_1 + iVar3 + 4);
  *(uint *)((int)param_1 + iVar3 + 4) = (uVar5 | uVar1) - ((uVar5 ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_b0 | local_f0) - ((local_f0 ^ local_b0) >> 1 & 0x7f7f7f7f);
  param_1[param_3] = (param_1[param_3] | uVar1) - ((param_1[param_3] ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_ec | local_ac) - ((local_ec ^ local_ac) >> 1 & 0x7f7f7f7f);
  param_1[param_3 + 1] =
       (uVar1 | param_1[param_3 + 1]) - ((param_1[param_3 + 1] ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_a8 | local_e8) - ((local_e8 ^ local_a8) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2) =
       (*(uint *)((int)param_1 + iVar2) | uVar1) -
       ((*(uint *)((int)param_1 + iVar2) ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_1 + iVar2 + 4);
  uVar5 = (local_e4 | local_a4) - ((local_e4 ^ local_a4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2 + 4) = (uVar5 | uVar1) - ((uVar1 ^ uVar5) >> 1 & 0x7f7f7f7f);
  uVar5 = (local_a0 | local_e0) - ((local_e0 ^ local_a0) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_dc | local_9c) - ((local_dc ^ local_9c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar4) =
       (*(uint *)((int)param_1 + iVar4) | uVar5) -
       ((*(uint *)((int)param_1 + iVar4) ^ uVar5) >> 1 & 0x7f7f7f7f);
  uVar5 = *(uint *)((int)param_1 + iVar4 + 4);
  *(uint *)((int)param_1 + iVar4 + 4) = (uVar1 | uVar5) - ((uVar5 ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_d8 | local_98) - ((local_d8 ^ local_98) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar6) =
       (uVar1 | *(uint *)((int)param_1 + iVar6)) -
       ((*(uint *)((int)param_1 + iVar6) ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar5 = (local_d4 | local_94) - ((local_d4 ^ local_94) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_1 + iVar6 + 4);
  *(uint *)((int)param_1 + iVar6 + 4) = (uVar5 | uVar1) - ((uVar1 ^ uVar5) >> 1 & 0x7f7f7f7f);
  return;
}
