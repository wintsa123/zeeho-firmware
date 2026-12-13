// 功能：将调用转交给 rtw_phydm_cfg_phy_para，不传入参数。
// 名称：phydm_set_reg_by_fw
// 地址：0xcd8fe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_reg_by_fw(void)

{
  rtw_phydm_cfg_phy_para();
  return;
}
