// 功能：实现 phy_load_tx_power_ext_info：查询、读取或获取所需数据；调用 rtw_regsty_chk_target_tx_power_valid、phy_is_tx_power_by_rate_needed、phy_load_tx_power_by_rate、phy_is_tx_power_limit_needed、phy_load_tx_power_limit，根据条件分支处理，读写参数对象字段。
// 名称：phy_load_tx_power_ext_info
// 地址：0xa4b40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_load_tx_power_ext_info(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  uVar1 = rtw_regsty_chk_target_tx_power_valid();
  *(char *)(iVar3 + 0x2f44) = (char)uVar1;
  uVar2 = phy_is_tx_power_by_rate_needed(param_1);
  if ((uVar1 & (uVar2 ^ 1)) == 0) {
    phy_load_tx_power_by_rate(param_1,param_2);
  }
  iVar3 = phy_is_tx_power_limit_needed(param_1);
  if (iVar3 != 0) {
    phy_load_tx_power_limit(param_1,param_2);
  }
  return;
}
