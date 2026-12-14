// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173588、FUN_00173774，读写参数对象字段。
// 名称：FUN_001a8614
// 地址：0x1a8614
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a8614(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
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
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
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

  FUN_00173588(&local_110,param_2,8,param_3);
  puVar8 = (undefined4 *)(param_2 + param_3 * -2);
  local_5c = *(undefined4 *)((int)puVar8 + param_3 * 6 + 4);
  local_58 = *(undefined4 *)((int)puVar8 + param_3 * 7);
  local_54 = *(undefined4 *)((int)puVar8 + param_3 * 7 + 4);
  local_64 = *(undefined4 *)((int)puVar8 + param_3 * 5 + 4);
  local_60 = *(undefined4 *)((int)puVar8 + param_3 * 6);
  local_6c = puVar8[param_3 + 1];
  local_74 = *(undefined4 *)((int)puVar8 + param_3 * 3 + 4);
  local_68 = *(undefined4 *)((int)puVar8 + param_3 * 5);
  uStack_70 = puVar8[param_3];
  local_7c = *(undefined4 *)((int)puVar8 + param_3 * 2 + 4);
  local_84 = *(undefined4 *)((int)puVar8 + param_3 + 4);
  local_78 = *(undefined4 *)((int)puVar8 + param_3 * 3);
  uStack_80 = *(undefined4 *)((int)puVar8 + param_3 * 2);
  local_90 = *puVar8;
  uStack_8c = puVar8[1];
  local_88 = *(undefined4 *)((int)puVar8 + param_3);
  local_50 = puVar8[param_3 * 2];
  local_34 = *(undefined4 *)((int)puVar8 + param_3 * 0xb + 4);
  local_2c = puVar8[param_3 * 3 + 1];
  local_30 = puVar8[param_3 * 3];
  local_3c = *(undefined4 *)((int)puVar8 + param_3 * 10 + 4);
  uStack_38 = *(undefined4 *)((int)puVar8 + param_3 * 0xb);
  uStack_40 = *(undefined4 *)((int)puVar8 + param_3 * 10);
  local_44 = *(undefined4 *)((int)puVar8 + param_3 * 9 + 4);
  local_4c = puVar8[param_3 * 2 + 1];
  local_48 = *(undefined4 *)((int)puVar8 + param_3 * 9);
  FUN_00173774(&local_d0,&uStack_80,8);
  iVar1 = param_3 * 3;
  iVar5 = param_3 * 2 + 4;
  uVar6 = (local_d0 | local_110) - ((local_d0 ^ local_110) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_cc | local_10c) - ((local_cc ^ local_10c) >> 1 & 0x7f7f7f7f);
  *param_1 = (*param_1 | uVar6) - ((uVar6 ^ *param_1) >> 1 & 0x7f7f7f7f);
  param_1[1] = (uVar4 | param_1[1]) - ((uVar4 ^ param_1[1]) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_c8 | local_108) - ((local_c8 ^ local_108) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (uVar4 | *(uint *)((int)param_1 + param_3)) -
       ((uVar4 ^ *(uint *)((int)param_1 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar6 = *(uint *)((int)param_1 + param_3 + 4);
  uVar4 = (local_104 | local_c4) - ((local_104 ^ local_c4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 + 4) = (uVar6 | uVar4) - ((uVar6 ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar6 = (local_c0 | local_100) - ((local_100 ^ local_c0) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + param_3 * 2);
  uVar4 = (local_fc | local_bc) - ((local_fc ^ local_bc) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2) = (uVar7 | uVar6) - ((uVar7 ^ uVar6) >> 1 & 0x7f7f7f7f);
  uVar6 = *(uint *)((int)param_1 + iVar5);
  iVar2 = param_3 * 5;
  *(uint *)((int)param_1 + iVar5) = (uVar6 | uVar4) - ((uVar6 ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_f8 | local_b8) - ((local_f8 ^ local_b8) >> 1 & 0x7f7f7f7f);
  iVar5 = param_3 * 6;
  iVar3 = param_3 * 7;
  *(uint *)((int)param_1 + iVar1) =
       (*(uint *)((int)param_1 + iVar1) | uVar4) -
       ((*(uint *)((int)param_1 + iVar1) ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_f4 | local_b4) - ((local_f4 ^ local_b4) >> 1 & 0x7f7f7f7f);
  uVar6 = *(uint *)((int)param_1 + iVar1 + 4);
  *(uint *)((int)param_1 + iVar1 + 4) = (uVar6 | uVar4) - ((uVar6 ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_b0 | local_f0) - ((local_f0 ^ local_b0) >> 1 & 0x7f7f7f7f);
  param_1[param_3] = (param_1[param_3] | uVar4) - ((param_1[param_3] ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_ec | local_ac) - ((local_ec ^ local_ac) >> 1 & 0x7f7f7f7f);
  param_1[param_3 + 1] =
       (uVar4 | param_1[param_3 + 1]) - ((param_1[param_3 + 1] ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_a8 | local_e8) - ((local_e8 ^ local_a8) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2) =
       (*(uint *)((int)param_1 + iVar2) | uVar4) -
       ((*(uint *)((int)param_1 + iVar2) ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((int)param_1 + iVar2 + 4);
  uVar6 = (local_e4 | local_a4) - ((local_e4 ^ local_a4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2 + 4) = (uVar6 | uVar4) - ((uVar4 ^ uVar6) >> 1 & 0x7f7f7f7f);
  uVar6 = (local_a0 | local_e0) - ((local_e0 ^ local_a0) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_dc | local_9c) - ((local_dc ^ local_9c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar5) =
       (*(uint *)((int)param_1 + iVar5) | uVar6) -
       ((*(uint *)((int)param_1 + iVar5) ^ uVar6) >> 1 & 0x7f7f7f7f);
  uVar6 = *(uint *)((int)param_1 + iVar5 + 4);
  *(uint *)((int)param_1 + iVar5 + 4) = (uVar4 | uVar6) - ((uVar6 ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_d8 | local_98) - ((local_d8 ^ local_98) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar3) =
       (uVar4 | *(uint *)((int)param_1 + iVar3)) -
       ((*(uint *)((int)param_1 + iVar3) ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar6 = (local_d4 | local_94) - ((local_d4 ^ local_94) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((int)param_1 + iVar3 + 4);
  *(uint *)((int)param_1 + iVar3 + 4) = (uVar6 | uVar4) - ((uVar4 ^ uVar6) >> 1 & 0x7f7f7f7f);
  return;
}
