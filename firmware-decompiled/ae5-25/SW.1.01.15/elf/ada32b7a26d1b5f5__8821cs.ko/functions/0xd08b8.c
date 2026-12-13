// 功能：将调用转交给 rtw_odm_get_tx_power_mbm，不传入参数。
// 名称：phydm_get_tx_power_mdbm
// 地址：0xd08b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tx_power_mdbm(void)

{
  rtw_odm_get_tx_power_mbm();
  return;
}
