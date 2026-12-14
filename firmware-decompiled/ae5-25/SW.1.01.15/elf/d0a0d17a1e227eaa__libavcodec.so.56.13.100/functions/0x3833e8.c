// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fdb4、FUN_0020f2d0，操作全局量 LAB_003820e8_1，根据条件分支处理。
// 名称：FUN_003833e8
// 地址：0x3833e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003833e8(undefined4 *param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_e0 [4];
  int local_dc;
  int local_d4;
  int local_cc;
  int local_c4;
  int local_bc;
  int local_b4;
  int local_ac;
  int local_a4;
  int local_9c;
  int local_94;
  int local_8c;
  int local_84;
  undefined4 local_7c;
  uint local_74;
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  local_74 = (uint)*param_2;
  uVar2 = 0xff - local_74;
  if (local_74 == 0) {
    local_74 = 1;
  }
  uVar2 = uVar2 & 0xffffff;
  local_6c = (uVar2 == 0) + uVar2;
  uVar2 = local_74 * param_2[1] >> 8;
  uVar1 = local_74 * (0xff - (uint)param_2[1]) >> 8;
  local_84 = uVar2 + (uVar2 == 0);
  uVar2 = local_6c * (uint)param_2[2] >> 8;
  local_dc = uVar1 + (uVar1 == 0);
  uVar1 = local_6c * (0xff - (uint)param_2[2]) >> 8;
  local_64 = (uVar1 == 0) + uVar1;
  local_d4 = (uVar2 == 0) + uVar2;
  uVar2 = local_64 * (uint)param_2[3] >> 8;
  local_5c = (uVar2 == 0) + uVar2;
  uVar1 = local_64 * (0xff - (uint)param_2[3]) >> 8;
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  if (uVar1 != 0) {
    uVar2 = 0;
  }
  local_4c = uVar1 + uVar2;
  uVar2 = local_5c * (uint)param_2[4] >> 8;
  uVar1 = local_5c * (0xff - (uint)param_2[4]) >> 8;
  local_cc = uVar2 + (uVar2 == 0);
  local_54 = uVar1 + (uVar1 == 0);
  uVar2 = local_54 * (uint)param_2[5] >> 8;
  uVar1 = local_54 * (0xff - (uint)param_2[5]) >> 8;
  local_c4 = (uVar2 == 0) + uVar2;
  uVar2 = local_4c * (uint)param_2[6] >> 8;
  local_bc = uVar1 + (uVar1 == 0);
  uVar1 = local_4c * (0xff - (uint)param_2[6]) >> 8;
  local_44 = (uVar2 == 0) + uVar2;
  local_3c = (uVar1 == 0) + uVar1;
  uVar2 = local_44 * (uint)param_2[7] >> 8;
  uVar1 = local_44 * (0xff - (uint)param_2[7]) >> 8;
  local_b4 = uVar2 + (uVar2 == 0);
  uVar2 = local_3c * (uint)param_2[8] >> 8;
  local_ac = uVar1 + (uVar1 == 0);
  uVar1 = (uint)(uVar2 == 0);
  local_34 = uVar2 + uVar1;
  uVar2 = local_3c * (0xff - (uint)param_2[8]) >> 8;
  if (uVar2 == 0) {
    uVar1 = 1;
  }
  if (uVar2 != 0) {
    uVar1 = 0;
  }
  local_2c = uVar2 + uVar1;
  uVar2 = local_34 * (uint)param_2[9] >> 8;
  uVar3 = local_34 * (0xff - (uint)param_2[9]) >> 8;
  local_a4 = (uVar2 == 0) + uVar2;
  uVar1 = local_2c * (uint)param_2[10] >> 8;
  local_9c = (uVar3 == 0) + uVar3;
  uVar2 = local_2c * (0xff - (uint)param_2[10]) >> 8;
  local_94 = (uVar1 == 0) + uVar1;
  local_7c = 0x100;
  local_8c = uVar2 + (uVar2 == 0);
  FUN_0009fdb4(param_3);
  FUN_0020f2d0(*param_1,param_3,0xc,10,auStack_e0,&LAB_003820e8_1,1);
  return;
}
