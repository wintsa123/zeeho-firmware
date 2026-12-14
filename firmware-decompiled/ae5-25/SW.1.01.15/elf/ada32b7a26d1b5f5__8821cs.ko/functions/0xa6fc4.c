// 功能：实现 rtw_phydm_rfe_ctrl_gpio：处理相关业务逻辑；调用 rtw_halmac_rfe_ctrl_cfg，读写参数对象字段，返回处理结果。
// 名称：rtw_phydm_rfe_ctrl_gpio
// 地址：0xa6fc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_phydm_rfe_ctrl_gpio(int param_1)

{
  int iVar1;

  iVar1 = rtw_halmac_rfe_ctrl_cfg(*(undefined4 *)(param_1 + 0x14));
  return iVar1 != 0;
}
