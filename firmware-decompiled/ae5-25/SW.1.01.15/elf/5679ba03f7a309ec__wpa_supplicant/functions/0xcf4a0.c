// 功能：功能未能确认；可见返回表达式 param_1 == 0x800000。
// 名称：FUN_000cf4a0
// 地址：0xcf4a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000cf4a0(uint param_1)

{
  if (((param_1 & 0x13fcde3) == 0) && (param_1 != 0x400000)) {
    return param_1 == 0x800000;
  }
  return true;
}
