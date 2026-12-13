// 功能：功能未能确认。
// 名称：thunk_FUN_0003610c
// 地址：0x36134
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool thunk_FUN_0003610c(uint param_1)

{
  if (((param_1 == 0x8000) || (param_1 == 0x400000)) || (param_1 == 0x800000)) {
    return true;
  }
  return (param_1 & 0x1378de0) != 0;
}
