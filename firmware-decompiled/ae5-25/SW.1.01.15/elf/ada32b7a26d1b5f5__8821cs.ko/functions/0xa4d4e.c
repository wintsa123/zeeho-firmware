// 功能：实现 phy_is_txpwr_user_target_specified：检查条件或比较数据并返回判断结果；调用 rtw_cfg80211_dev_get_total_txpwr_target_mbm，读写参数对象字段，返回处理结果。
// 名称：phy_is_txpwr_user_target_specified
// 地址：0xa4d4e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phy_is_txpwr_user_target_specified(int param_1)

{
  int iVar1;

  iVar1 = rtw_cfg80211_dev_get_total_txpwr_target_mbm(*(undefined4 *)(param_1 + 0x14));
  return iVar1 != 0x7fff;
}
