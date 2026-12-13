// 功能：将调用转交给 FUN_000a1030。
// 名称：phy_get_txpwr_by_rate_single_max_mbm
// 地址：0xa1130
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_get_txpwr_by_rate_single_max_mbm
               (undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  FUN_000a1030(param_1,param_2,(int)param_3,0,param_4);
  return;
}
