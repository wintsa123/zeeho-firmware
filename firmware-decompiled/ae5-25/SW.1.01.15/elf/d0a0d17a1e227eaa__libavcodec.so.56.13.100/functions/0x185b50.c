// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00184fd0，读写参数对象字段。
// 名称：FUN_00185b50
// 地址：0x185b50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00185b50(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar2 = (undefined4 *)(param_2 + param_3 * -2);
  local_40 = *(uint *)((int)puVar2 + param_3 * 6);
  local_44 = *(uint *)((int)puVar2 + param_3 * 5 + 4);
  local_34 = *(undefined4 *)((int)puVar2 + param_3 * 7 + 4);
  local_38 = *(undefined4 *)((int)puVar2 + param_3 * 7);
  local_3c = *(uint *)((int)puVar2 + param_3 * 6 + 4);
  local_4c = puVar2[param_3 + 1];
  local_48 = *(uint *)((int)puVar2 + param_3 * 5);
  local_54 = *(uint *)((int)puVar2 + param_3 * 3 + 4);
  local_50 = puVar2[param_3];
  local_5c = *(undefined4 *)((int)puVar2 + param_3 * 2 + 4);
  local_64 = *(undefined4 *)((int)puVar2 + param_3 + 4);
  local_58 = *(uint *)((int)puVar2 + param_3 * 3);
  uStack_60 = *(undefined4 *)((int)puVar2 + param_3 * 2);
  local_70 = *puVar2;
  local_68 = *(undefined4 *)((int)puVar2 + param_3);
  uStack_6c = puVar2[1];
  local_30 = puVar2[param_3 * 2];
  uStack_2c = puVar2[param_3 * 2 + 1];
  FUN_00184fd0(&local_90,&uStack_60);
  piVar4 = (int *)((int)param_1 + param_3 * 2);
  uVar3 = (local_90 ^ local_58) >> 1 & 0x7fff7fff;
  uVar1 = (local_88 ^ local_50) >> 1 & 0x7fff7fff;
  *param_1 = (local_58 | local_90) - uVar3;
  param_1[1] = ((local_54 | uStack_8c) - ((uStack_8c ^ local_54) >> 1 & 0x7fff7fff)) -
               (uint)((local_58 | local_90) < uVar3);
  uVar3 = (local_48 ^ local_80) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = (local_88 | local_50) - uVar1;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_84 | local_4c) - ((uStack_84 ^ local_4c) >> 1 & 0x7fff7fff)) -
       (uint)((local_88 | local_50) < uVar1);
  *piVar4 = (local_48 | local_80) - uVar3;
  piVar4[1] = ((local_44 | uStack_7c) - ((local_44 ^ uStack_7c) >> 1 & 0x7fff7fff)) -
              (uint)((local_48 | local_80) < uVar3);
  uVar3 = (local_78 ^ local_40) >> 1 & 0x7fff7fff;
  *(int *)((int)piVar4 + param_3) = (local_78 | local_40) - uVar3;
  ((int *)((int)piVar4 + param_3))[1] =
       ((uStack_74 | local_3c) - ((uStack_74 ^ local_3c) >> 1 & 0x7fff7fff)) -
       (uint)((local_78 | local_40) < uVar3);
  return;
}
