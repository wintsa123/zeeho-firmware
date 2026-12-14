// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc650，读写参数对象字段。
// 名称：FUN_002d45f4
// 地址：0x2d45f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d45f4(int *param_1,undefined4 *param_2,int param_3)

{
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
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0;
  uint local_a8;
  uint local_a4;
  undefined1 local_a0;
  uint local_98;
  uint local_94;
  undefined1 local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80;
  uint local_78;
  uint local_74;
  undefined1 local_70;
  uint local_68;
  uint local_64;
  undefined1 local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40;
  uint local_38;
  uint local_34;
  undefined1 local_30;

  local_a4 = *(uint *)((int)param_2 + param_3 + 4);
  local_b8 = *param_2;
  local_74 = param_2[param_3 + 1];
  local_68 = *(uint *)((int)param_2 + param_3 * 5);
  local_70 = *(undefined1 *)(param_2 + param_3 + 2);
  local_84 = *(uint *)((int)param_2 + param_3 * 3 + 4);
  local_80 = *(undefined1 *)((int)param_2 + param_3 * 3 + 8);
  local_78 = param_2[param_3];
  local_64 = *(uint *)((int)param_2 + param_3 * 5 + 4);
  local_94 = *(uint *)((int)param_2 + param_3 * 2 + 4);
  local_90 = *(undefined1 *)((int)param_2 + param_3 * 2 + 8);
  local_88 = *(uint *)((int)param_2 + param_3 * 3);
  local_a0 = *(undefined1 *)((int)param_2 + param_3 + 8);
  local_98 = *(uint *)((int)param_2 + param_3 * 2);
  local_b0 = *(undefined1 *)(param_2 + 2);
  local_b4 = param_2[1];
  local_a8 = *(uint *)((int)param_2 + param_3);
  local_30 = *(undefined1 *)(param_2 + param_3 * 2 + 2);
  local_34 = param_2[param_3 * 2 + 1];
  local_50 = *(undefined1 *)((int)param_2 + param_3 * 6 + 8);
  local_44 = *(uint *)((int)param_2 + param_3 * 7 + 4);
  local_48 = *(uint *)((int)param_2 + param_3 * 7);
  local_40 = *(undefined1 *)((int)param_2 + param_3 * 7 + 8);
  local_38 = param_2[param_3 * 2];
  local_54 = *(uint *)((int)param_2 + param_3 * 6 + 4);
  local_60 = *(undefined1 *)((int)param_2 + param_3 * 5 + 8);
  local_58 = *(uint *)((int)param_2 + param_3 * 6);
  FUN_002cc650(&local_f8,&local_b8,8);
  *param_1 = (local_f8 | local_a8) - ((local_f8 ^ local_a8) >> 1 & 0x7f7f7f7f);
  param_1[1] = (local_f4 | local_a4) - ((local_f4 ^ local_a4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (local_f0 | local_98) - ((local_f0 ^ local_98) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 + 4) =
       (local_ec | local_94) - ((local_94 ^ local_ec) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2) =
       (local_88 | local_e8) - ((local_88 ^ local_e8) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2 + 4) =
       (local_e4 | local_84) - ((local_84 ^ local_e4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 3) =
       (local_78 | local_e0) - ((local_78 ^ local_e0) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 3 + 4) =
       (local_74 | local_dc) - ((local_74 ^ local_dc) >> 1 & 0x7f7f7f7f);
  param_1[param_3] = (local_d8 | local_68) - ((local_68 ^ local_d8) >> 1 & 0x7f7f7f7f);
  param_1[param_3 + 1] = (local_64 | local_d4) - ((local_64 ^ local_d4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 5) =
       (local_58 | local_d0) - ((local_d0 ^ local_58) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 5 + 4) =
       (local_54 | local_cc) - ((local_54 ^ local_cc) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 6) =
       (local_48 | local_c8) - ((local_48 ^ local_c8) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 6 + 4) =
       (local_44 | local_c4) - ((local_44 ^ local_c4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 7) =
       (local_c0 | local_38) - ((local_38 ^ local_c0) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 7 + 4) =
       (local_34 | local_bc) - ((local_34 ^ local_bc) >> 1 & 0x7f7f7f7f);
  return;
}
