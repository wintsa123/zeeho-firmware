// 功能：功能未能确认；可见返回表达式 param_1 == 4。
// 名称：FUN_0005c88c
// 地址：0x5c88c
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_0005c88c(uint param_1)

{
  if ((param_1 & 0xfffffffb) == 2) {
    return true;
  }
  return param_1 == 4;
}
