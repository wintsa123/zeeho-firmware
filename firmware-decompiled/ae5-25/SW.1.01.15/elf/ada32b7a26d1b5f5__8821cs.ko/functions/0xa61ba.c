// 功能：将调用转交给 FUN_000a5fc6。
// 名称：phy_get_txpwr_total_max_mbm
// 地址：0xa61ba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_get_txpwr_total_max_mbm
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined4 param_6)

{
  FUN_000a5fc6(param_1,0xffffffff,param_2,param_3,param_4,param_5,param_6);
  return;
}
