// 功能：功能未能确认；可见返回表达式 param_1 == 4。
// 名称：FUN_0002ca94
// 地址：0x2ca94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0002ca94(uint param_1)

{
  if ((param_1 & 0xfffffffb) == 2) {
    return true;
  }
  return param_1 == 4;
}
