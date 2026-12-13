// 功能：功能未能确认；可见返回表达式 param_1 * 0x14。
// 名称：FUN_000c550c
// 地址：0xc550c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c550c(uint param_1)

{
  if ((param_1 < 9) && ((1 << (param_1 & 0xff) & 0x114U) != 0)) {
    return param_1 * 0x14;
  }
  return 0x14;
}
