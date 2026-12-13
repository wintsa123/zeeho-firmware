// 功能：功能未能确认。
// 名称：phy_is_txpwr_user_mbm_valid
// 地址：0xa4d20
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phy_is_txpwr_user_mbm_valid(int param_1,int param_2)

{
  return (int)(param_2 * (uint)*(byte *)(*(int *)(param_1 + 0x4558) + 0x10418)) / 100 <
         (int)(uint)*(byte *)(*(int *)(param_1 + 0x4558) + 0x10417);
}
