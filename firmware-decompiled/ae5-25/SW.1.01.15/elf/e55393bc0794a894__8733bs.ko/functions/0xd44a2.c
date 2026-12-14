// 功能：实现 phydm_fa_cnt_statistics_ac：处理相关业务逻辑；调用 odm_get_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fa_cnt_statistics_ac
// 地址：0xd44a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fa_cnt_statistics_ac(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    return;
  }
  uVar2 = odm_get_bb_reg(param_1,0xf50,0xffffffff);
  *(uint *)(param_1 + 0x60bc) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x60c4) = uVar2 >> 0x10;
  uVar1 = odm_get_bb_reg(param_1,0xfcc,0xffff);
  *(uint *)(param_1 + 0x60c0) = (uint)uVar1;
  uVar1 = odm_get_bb_reg(param_1,0xfc8,0xffff0000);
  *(uint *)(param_1 + 0x60c8) = (uint)uVar1;
  uVar2 = odm_get_bb_reg(param_1,0xfcc,0xffffffff);
  *(uint *)(param_1 + 0x6030) = uVar2 >> 0x10;
  uVar1 = odm_get_bb_reg(param_1,0xfd0,0xffffffff);
  *(uint *)(param_1 + 0x6034) = (uint)uVar1;
  uVar2 = odm_get_bb_reg(param_1,0xfbc,0xffffffff);
  *(uint *)(param_1 + 0x5ffc) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x6000) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0xfc0,0xffffffff);
  *(uint *)(param_1 + 0x6004) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x6010) = uVar2 >> 0x10;
  uVar1 = odm_get_bb_reg(param_1,0xfc4,0xffffffff);
  *(uint *)(param_1 + 0x6008) = (uint)uVar1;
  *(uint *)(param_1 + 0x600c) = (uint)uVar1;
  uVar1 = odm_get_bb_reg(param_1,0xfc8,0xffffffff);
  *(uint *)(param_1 + 0x6014) = (uint)uVar1;
  uVar3 = odm_get_bb_reg(param_1,0xf48,0xffff);
  *(undefined4 *)(param_1 + 0x6018) = uVar3;
  uVar3 = odm_get_bb_reg(param_1,0xa5c,0xffff);
  *(undefined4 *)(param_1 + 0x6020) = uVar3;
  uVar2 = odm_get_bb_reg(param_1,0xf08,0xffffffff);
  *(uint *)(param_1 + 0x6038) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x603c) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf04,0xffffffff);
  *(uint *)(param_1 + 0x604c) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x6050) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf14,0xffffffff);
  *(uint *)(param_1 + 0x6054) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x6058) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf1c,0xffffffff);
  *(uint *)(param_1 + 0x609c) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x6098) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0xf10,0xffffffff);
  *(uint *)(param_1 + 0x605c) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x6060) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf18,0xffffffff);
  *(uint *)(param_1 + 0x60a8) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x60a4) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0xf0c,0xffffffff);
  *(uint *)(param_1 + 0x606c) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x6070) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf54,0xffffffff);
  *(uint *)(param_1 + 0x60b4) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x60b0) = uVar2 >> 0x10;
  iVar4 = odm_get_bb_reg(param_1,0x808,0x10000000);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x6024) = *(undefined4 *)(param_1 + 0x6018);
    *(undefined4 *)(param_1 + 0x6040) = *(undefined4 *)(param_1 + 0x6038);
  }
  else {
    *(int *)(param_1 + 0x6024) = *(int *)(param_1 + 0x6018) + *(int *)(param_1 + 0x6020);
    *(int *)(param_1 + 0x6040) = *(int *)(param_1 + 0x603c) + *(int *)(param_1 + 0x6038);
  }
  return;
}
