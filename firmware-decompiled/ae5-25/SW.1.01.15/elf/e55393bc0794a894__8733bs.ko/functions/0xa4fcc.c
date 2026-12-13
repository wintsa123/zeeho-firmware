// 功能：功能未能确认；可见对 rtw_halmac_rfe_ctrl_cfg 的调用。
// 名称：rtw_phydm_rfe_ctrl_gpio
// 地址：0xa4fcc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_phydm_rfe_ctrl_gpio(int param_1)

{
  int iVar1;

  iVar1 = rtw_halmac_rfe_ctrl_cfg(*(undefined4 *)(param_1 + 0x14));
  return iVar1 != 0;
}
