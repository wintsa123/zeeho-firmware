// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc418、FUN_002cc650，读写参数对象字段。
// 名称：FUN_002d3cf4
// 地址：0x2d3cf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d3cf4(int *param_1,undefined4 param_2,int param_3)

{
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
  undefined1 auStack_70 [8];
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  FUN_002cc418(auStack_70,param_2,8,param_3,9);
  FUN_002cc650(&local_b0,auStack_70,8);
  *param_1 = (local_b0 | local_68) - ((local_b0 ^ local_68) >> 1 & 0x7f7f7f7f);
  param_1[1] = (local_64 | local_ac) - ((local_ac ^ local_64) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (local_a8 | local_60) - ((local_a8 ^ local_60) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 + 4) =
       (local_5c | local_a4) - ((local_5c ^ local_a4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2) =
       (local_58 | local_a0) - ((local_58 ^ local_a0) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2 + 4) =
       (local_54 | local_9c) - ((local_54 ^ local_9c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 3) =
       (local_50 | local_98) - ((local_50 ^ local_98) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 3 + 4) =
       (local_4c | local_94) - ((local_4c ^ local_94) >> 1 & 0x7f7f7f7f);
  param_1[param_3] = (local_48 | local_90) - ((local_48 ^ local_90) >> 1 & 0x7f7f7f7f);
  param_1[param_3 + 1] = (local_44 | local_8c) - ((local_44 ^ local_8c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 5) =
       (local_40 | local_88) - ((local_40 ^ local_88) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 5 + 4) =
       (local_3c | local_84) - ((local_3c ^ local_84) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 6) =
       (local_38 | local_80) - ((local_38 ^ local_80) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 6 + 4) =
       (local_34 | local_7c) - ((local_34 ^ local_7c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 7) =
       (local_30 | local_78) - ((local_30 ^ local_78) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 7 + 4) =
       (local_2c | local_74) - ((local_2c ^ local_74) >> 1 & 0x7f7f7f7f);
  return;
}
