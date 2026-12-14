// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001782e4、FUN_0018750c，读写参数对象字段。
// 名称：FUN_00187b58
// 地址：0x187b58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00187b58(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint local_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  uint local_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  param_2 = param_2 + param_3;
  FUN_001782e4(&local_b0,param_2,8,param_3);
  iVar4 = param_2 + param_3 * -3;
  iVar8 = iVar4 + param_3;
  local_70 = *(undefined4 *)(param_2 + param_3 * -3);
  iVar6 = iVar8 + param_3;
  iVar3 = iVar6 + param_3;
  iVar9 = iVar3 + param_3;
  iVar7 = iVar9 + param_3;
  iVar11 = iVar7 + param_3;
  uStack_40 = *(undefined4 *)(iVar7 + param_3);
  iVar5 = iVar11 + param_3;
  local_44 = *(undefined4 *)(iVar7 + 4);
  local_34 = *(undefined4 *)(iVar5 + 4);
  local_38 = *(undefined4 *)(iVar11 + param_3);
  local_3c = *(undefined4 *)(iVar11 + 4);
  local_4c = *(undefined4 *)(iVar9 + 4);
  local_48 = *(undefined4 *)(iVar9 + param_3);
  local_54 = *(undefined4 *)(iVar3 + 4);
  uStack_50 = *(undefined4 *)(iVar3 + param_3);
  local_5c = *(undefined4 *)(iVar6 + 4);
  local_64 = *(undefined4 *)(iVar8 + 4);
  local_58 = *(undefined4 *)(iVar6 + param_3);
  uStack_60 = *(undefined4 *)(iVar8 + param_3);
  local_6c = *(undefined4 *)(iVar4 + 4);
  uStack_68 = *(undefined4 *)(iVar4 + param_3);
  local_30 = *(undefined4 *)(iVar5 + param_3);
  uStack_2c = *(undefined4 *)(iVar5 + param_3 + 4);
  FUN_0018750c(&local_90,&uStack_60,8);
  piVar10 = (int *)((int)param_1 + param_3 * 2);
  uVar1 = (local_90 ^ local_b0) >> 1 & 0x7fff7fff;
  *param_1 = (local_90 | local_b0) - uVar1;
  param_1[1] = ((uStack_8c | uStack_ac) - ((uStack_8c ^ uStack_ac) >> 1 & 0x7fff7fff)) -
               (uint)((local_90 | local_b0) < uVar1);
  uVar1 = (local_88 ^ local_a8) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = (local_88 | local_a8) - uVar1;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_84 | uStack_a4) - ((uStack_84 ^ uStack_a4) >> 1 & 0x7fff7fff)) -
       (uint)((local_88 | local_a8) < uVar1);
  uVar1 = (local_a0 ^ local_80) >> 1 & 0x7fff7fff;
  uVar2 = (local_98 ^ local_78) >> 1 & 0x7fff7fff;
  *piVar10 = (local_a0 | local_80) - uVar1;
  piVar10[1] = ((uStack_9c | uStack_7c) - ((uStack_9c ^ uStack_7c) >> 1 & 0x7fff7fff)) -
               (uint)((local_a0 | local_80) < uVar1);
  *(int *)(param_3 + (int)piVar10) = (local_98 | local_78) - uVar2;
  ((int *)(param_3 + (int)piVar10))[1] =
       ((uStack_94 | uStack_74) - ((uStack_94 ^ uStack_74) >> 1 & 0x7fff7fff)) -
       (uint)((local_98 | local_78) < uVar2);
  return;
}
