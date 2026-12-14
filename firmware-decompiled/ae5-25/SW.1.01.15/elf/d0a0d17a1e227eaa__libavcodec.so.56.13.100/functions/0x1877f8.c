// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018750c、FUN_00187084，读写参数对象字段。
// 名称：FUN_001877f8
// 地址：0x1877f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001877f8(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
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
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [148];

  puVar3 = (undefined4 *)(param_2 + param_3 * -2);
  uStack_d0 = *(undefined4 *)((int)puVar3 + param_3 * 6);
  local_d4 = *(undefined4 *)((int)puVar3 + param_3 * 5 + 4);
  local_c4 = *(undefined4 *)((int)puVar3 + param_3 * 7 + 4);
  local_c8 = *(undefined4 *)((int)puVar3 + param_3 * 7);
  local_d8 = *(undefined4 *)((int)puVar3 + param_3 * 5);
  local_cc = *(undefined4 *)((int)puVar3 + param_3 * 6 + 4);
  local_dc = puVar3[param_3 + 1];
  local_e0 = puVar3[param_3];
  local_f0 = *(undefined4 *)((int)puVar3 + param_3 * 2);
  local_e4 = *(undefined4 *)((int)puVar3 + param_3 * 3 + 4);
  local_f4 = *(undefined4 *)((int)puVar3 + param_3 + 4);
  local_ec = *(undefined4 *)((int)puVar3 + param_3 * 2 + 4);
  uStack_fc = puVar3[1];
  local_e8 = *(undefined4 *)((int)puVar3 + param_3 * 3);
  local_100 = *puVar3;
  local_f8 = *(undefined4 *)((int)puVar3 + param_3);
  local_c0 = puVar3[param_3 * 2];
  uStack_bc = puVar3[param_3 * 2 + 1];
  FUN_0018750c(&local_140,&local_f0,8);
  FUN_00187084(&local_120,auStack_b8,param_2,8,param_3);
  piVar4 = (int *)(param_3 * 2 + (int)param_1);
  uVar1 = (local_120 ^ local_140) >> 1 & 0x7fff7fff;
  *param_1 = (local_120 | local_140) - uVar1;
  param_1[1] = ((uStack_11c | uStack_13c) - ((uStack_11c ^ uStack_13c) >> 1 & 0x7fff7fff)) -
               (uint)((local_120 | local_140) < uVar1);
  uVar1 = (local_118 ^ local_138) >> 1 & 0x7fff7fff;
  uVar2 = (local_110 ^ local_130) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = (local_118 | local_138) - uVar1;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_114 | uStack_134) - ((uStack_114 ^ uStack_134) >> 1 & 0x7fff7fff)) -
       (uint)((local_118 | local_138) < uVar1);
  *piVar4 = (local_110 | local_130) - uVar2;
  piVar4[1] = ((uStack_10c | uStack_12c) - ((uStack_10c ^ uStack_12c) >> 1 & 0x7fff7fff)) -
              (uint)((local_110 | local_130) < uVar2);
  uVar1 = (local_108 ^ local_128) >> 1 & 0x7fff7fff;
  *(int *)(param_3 + (int)piVar4) = (local_108 | local_128) - uVar1;
  ((int *)(param_3 + (int)piVar4))[1] =
       ((uStack_104 | uStack_124) - ((uStack_104 ^ uStack_124) >> 1 & 0x7fff7fff)) -
       (uint)((local_108 | local_128) < uVar1);
  return;
}
