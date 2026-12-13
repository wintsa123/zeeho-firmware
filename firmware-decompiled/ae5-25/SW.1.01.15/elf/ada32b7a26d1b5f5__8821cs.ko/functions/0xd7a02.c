// 功能：功能未能确认；检查 param_2 与掩码 0x7c 按位与的结果是否为零。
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
