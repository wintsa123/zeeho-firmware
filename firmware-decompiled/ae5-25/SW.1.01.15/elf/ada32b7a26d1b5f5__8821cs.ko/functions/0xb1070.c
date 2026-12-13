// 功能：将调用转交给 rtw_phydm_init，不传入参数。
// 名称：rtl8821c_phy_init_haldm
// 地址：0xb1070
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_phy_init_haldm(void)

{
  rtw_phydm_init();
  return;
}
