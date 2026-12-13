// 功能：返回表达式 (int)(char)(*(char *)(param_1 + param_2 + 0x82) + param_3 * -2) 的值。
// 名称：phydm_cck_rssi_convert
// 地址：0xcdff8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_cck_rssi_convert(int param_1,int param_2,char param_3)

{
  return (int)(char)(*(char *)(param_1 + param_2 + 0x82) + param_3 * -2);
}
