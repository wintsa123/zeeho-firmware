// 功能：功能未能确认；可见对 odm_set_mac_reg 的调用。
// 名称：phydm_arfr_table_init
// 地址：0xda982
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_arfr_table_init(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0xc2080) == 0) {
    return;
  }
  odm_set_mac_reg(param_1,0x494,0xffffffff,0xfe01f015);
  odm_set_mac_reg(param_1,0x498,0xffffffff,0x40000000);
  odm_set_mac_reg(param_1,0x4a4,0xffffffff,0x3ff015);
  odm_set_mac_reg(param_1,0x4a8,0xffffffff,0x40000000);
  return;
}
