// 功能：实现 rtw_odm_get_tx_power_mbm：查询、读取或获取所需数据；调用 mgn_rate_to_rs、phy_get_txpwr_single_mbm。
// 名称：rtw_odm_get_tx_power_mbm
// 地址：0x60e24
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_get_tx_power_mbm
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  uVar1 = mgn_rate_to_rs(param_3);
  phy_get_txpwr_single_mbm(uVar2,param_2,uVar1,param_3,param_4,param_5,0,0,0,0);
  return;
}
