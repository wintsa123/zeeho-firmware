// 功能：实现 phydm_fa_cnt_statistics_jgr3：处理相关业务逻辑；调用 odm_get_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fa_cnt_statistics_jgr3
// 地址：0xd2efc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fa_cnt_statistics_jgr3(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    return;
  }
  uVar2 = odm_get_bb_reg(param_1,0x2de4,0xffffffff);
  *(uint *)(param_1 + 0x60bc) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x60c0) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0x2de0,0xffffffff);
  *(uint *)(param_1 + 0x60c4) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x60c8) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0x2d20,0xffffffff);
  *(uint *)(param_1 + 0x6030) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x6034) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0x2d04,0xffffffff);
  *(uint *)(param_1 + 0x5ffc) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0x2d08,0xffffffff);
  *(uint *)(param_1 + 0x6000) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x6004) = uVar2 >> 0x10;
  uVar1 = odm_get_bb_reg(param_1,0x2d10,0xffffffff);
  *(uint *)(param_1 + 0x6010) = (uint)uVar1;
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    uVar4 = 0x2c04;
  }
  else {
    uVar4 = 0x2aac;
  }
  uVar2 = odm_get_bb_reg(param_1,uVar4,0xffffffff);
  *(uint *)(param_1 + 0x6050) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x604c) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0x2c14,0xffffffff);
  *(uint *)(param_1 + 0x6058) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x6054) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0x2c1c,0xffffffff);
  *(uint *)(param_1 + 0x609c) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x6098) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0x2c10,0xffffffff);
  *(uint *)(param_1 + 0x6060) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x605c) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0x2c18,0xffffffff);
  *(uint *)(param_1 + 0x60a8) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x60a4) = uVar2 >> 0x10;
  if ((*(uint *)(param_1 + 0x50) & 0x2144000) == 0) {
    *(undefined4 *)(param_1 + 0x606c) = 0;
    *(undefined4 *)(param_1 + 0x6070) = 0;
    *(undefined4 *)(param_1 + 0x60b0) = 0;
    *(undefined4 *)(param_1 + 0x60b4) = 0;
    *(undefined4 *)(param_1 + 0x6014) = 0;
    *(undefined4 *)(param_1 + 0x6008) = 0;
    *(undefined4 *)(param_1 + 0x600c) = 0;
  }
  else {
    uVar2 = odm_get_bb_reg(param_1,0x2c0c,0xffffffff);
    *(uint *)(param_1 + 0x6070) = uVar2 & 0xffff;
    *(uint *)(param_1 + 0x606c) = uVar2 >> 0x10;
    uVar2 = odm_get_bb_reg(param_1,0x2c54,0xffffffff);
    *(uint *)(param_1 + 0x60b4) = uVar2 & 0xffff;
    *(uint *)(param_1 + 0x60b0) = uVar2 >> 0x10;
    uVar2 = odm_get_bb_reg(param_1,0x2d10,0xffffffff);
    *(uint *)(param_1 + 0x6014) = uVar2 >> 0x10;
    uVar2 = odm_get_bb_reg(param_1,0x2d0c,0xffffffff);
    *(uint *)(param_1 + 0x6008) = uVar2 & 0xffff;
    *(uint *)(param_1 + 0x600c) = uVar2 >> 0x10;
  }
  *(int *)(param_1 + 0x6018) =
       *(int *)(param_1 + 0x5ffc) + *(int *)(param_1 + 0x6000) + *(int *)(param_1 + 0x6004) +
       *(int *)(param_1 + 0x6010) + *(int *)(param_1 + 0x6030) + *(int *)(param_1 + 0x6034) +
       *(int *)(param_1 + 0x6014) + *(int *)(param_1 + 0x6008);
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    uVar4 = odm_get_bb_reg(param_1,0x1a5c,0xffff);
    *(undefined4 *)(param_1 + 0x6020) = uVar4;
  }
  else {
    uVar2 = odm_get_bb_reg(param_1,0x2aa8,0xffff);
    *(uint *)(param_1 + 0x6020) = (uVar2 & 0xffff) + (uVar2 >> 0x10);
  }
  uVar2 = odm_get_bb_reg(param_1,0x2c08,0xffffffff);
  *(uint *)(param_1 + 0x6038) = uVar2 >> 0x10;
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    uVar2 = odm_get_bb_reg(param_1,0x2aa0,0xffffffff);
  }
  *(uint *)(param_1 + 0x603c) = uVar2 & 0xffff;
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    uVar4 = 0x300;
    uVar5 = 0x1a14;
  }
  else {
    uVar4 = 0x2000;
    uVar5 = 0x2a24;
  }
  iVar3 = odm_get_bb_reg(param_1,uVar5,uVar4);
  if (iVar3 == 0) {
    *(int *)(param_1 + 0x6024) = *(int *)(param_1 + 0x6018) + *(int *)(param_1 + 0x6020);
    *(int *)(param_1 + 0x6040) = *(int *)(param_1 + 0x603c) + *(int *)(param_1 + 0x6038);
  }
  else {
    *(undefined4 *)(param_1 + 0x6024) = *(undefined4 *)(param_1 + 0x6018);
    *(undefined4 *)(param_1 + 0x6040) = *(undefined4 *)(param_1 + 0x6038);
  }
  return;
}
