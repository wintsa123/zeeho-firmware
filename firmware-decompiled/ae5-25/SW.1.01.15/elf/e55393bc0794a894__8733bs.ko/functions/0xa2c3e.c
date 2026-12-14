// 功能：实现 phy_is_txpwr_user_mbm_valid：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x44f0、0x123f0，返回处理结果。
// 名称：phy_is_txpwr_user_mbm_valid
// 地址：0xa2c3e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phy_is_txpwr_user_mbm_valid(int param_1,int param_2)

{
  return (int)(param_2 * (uint)*(byte *)(*(int *)(param_1 + 0x44f0) + 0x123f0)) / 100 <
         (int)(uint)(byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 7];
}
