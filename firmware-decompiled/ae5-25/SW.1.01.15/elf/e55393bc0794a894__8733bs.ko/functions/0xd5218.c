// 功能：返回表达式 0x2b < (param_2 & 0x7f) 的值。
// 名称：phydm_is_vht_rate
// 地址：0xd5218
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_is_vht_rate(undefined4 param_1,uint param_2)

{
  return 0x2b < (param_2 & 0x7f);
}
