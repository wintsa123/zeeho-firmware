// 功能：返回表达式 (param_2 & 0x7f) - 0xc < 0x20 的值。
// 名称：phydm_is_ht_rate
// 地址：0xd5226
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_is_ht_rate(undefined4 param_1,uint param_2)

{
  return (param_2 & 0x7f) - 0xc < 0x20;
}
