// 功能：功能未能确认；可见对 odm_set_mac_reg 的调用。
// 名称：phydm_bb_reset_8733b
// 地址：0xfdbec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_bb_reset_8733b(int param_1)

{
  if (**(char **)(param_1 + 0x1170) == '\0') {
    odm_set_mac_reg(param_1,0,0x10000,1);
    odm_set_mac_reg(param_1,0,0x10000);
    odm_set_mac_reg(param_1,0,0x10000,1);
    return;
  }
  return;
}
