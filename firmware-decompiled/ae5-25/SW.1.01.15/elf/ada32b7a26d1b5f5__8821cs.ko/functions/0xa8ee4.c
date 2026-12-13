// 功能：将调用转交给 rtw_hal_write_bbreg。
// 名称：halwifionly_phy_set_bb_reg
// 地址：0xa8ee4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halwifionly_phy_set_bb_reg(undefined4 *param_1)

{
  rtw_hal_write_bbreg(*param_1);
  return;
}
