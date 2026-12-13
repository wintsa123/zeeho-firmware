// 功能：功能未能确认；可见对 odm_set_bb_reg、phydm_reset_bb_hw_cnt 的调用。
// 名称：phydm_false_alarm_counter_reg_reset
// 地址：0xd6c02
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_false_alarm_counter_reg_reset(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    return;
  }
  odm_set_bb_reg(param_1,0x9a4,0x20000,1);
  odm_set_bb_reg(param_1,0x9a4,0x20000,0);
  odm_set_bb_reg(param_1,0xa2c,0x8000,0);
  odm_set_bb_reg(param_1,0xa2c,0x8000,1);
  phydm_reset_bb_hw_cnt(param_1);
  return;
}
