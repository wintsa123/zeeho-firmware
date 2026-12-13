// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：phy_set_rf_path_switch_8733b
// 地址：0x1018ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_set_rf_path_switch_8733b
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x73,0xf0,7,param_4);
  }
  else {
    odm_set_bb_reg(param_1,0x73,0xf0,9,param_4);
  }
  return;
}
