// 功能：读取并返回 param_2 偏移 0x17 处的字段。
// 名称：phy_get_txpwr_regd_lmt
// 地址：0xa2c38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phy_get_txpwr_regd_lmt(undefined4 param_1,int param_2)

{
  return (int)*(char *)(param_2 + 0x17);
}
