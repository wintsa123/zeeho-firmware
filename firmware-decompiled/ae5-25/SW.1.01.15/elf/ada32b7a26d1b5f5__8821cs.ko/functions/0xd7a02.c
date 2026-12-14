// 功能：实现 phydm_is_ofdm_rate：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：phydm_is_ofdm_rate
// 地址：0xd7a02
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phydm_is_ofdm_rate(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7c) == 0) {
    return false;
  }
  return (param_2 & 0x7f) < 0xc;
}
