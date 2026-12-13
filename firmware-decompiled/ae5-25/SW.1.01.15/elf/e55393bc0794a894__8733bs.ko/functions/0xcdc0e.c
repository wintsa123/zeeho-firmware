// 功能：将调用转交给 rtw_odm_get_tx_power_mbm，不传入参数。
// 名称：phydm_get_tx_power_mdbm
// 地址：0xcdc0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tx_power_mdbm(void)

{
  rtw_odm_get_tx_power_mbm();
  return;
}
