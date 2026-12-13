// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：phydm_false_alarm_counter_reg_hold
// 地址：0xd441a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_false_alarm_counter_reg_hold(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x1000000) != 0) {
    return;
  }
  if ((uVar1 & 0x334c000) == 0) {
    if ((uVar1 & 0xc31f19) != 0) {
      odm_set_bb_reg(param_1,0xc00,0x80000000,1);
      odm_set_bb_reg(param_1,0xd00,0x80000000,1);
      odm_set_bb_reg(param_1,0xa2c,0x1000,1);
      odm_set_bb_reg(param_1,0xa2c,0x4000,1);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x1a2c,0x1000,1);
    odm_set_bb_reg(param_1,0x1a2c,0x4000,1);
  }
  return;
}
