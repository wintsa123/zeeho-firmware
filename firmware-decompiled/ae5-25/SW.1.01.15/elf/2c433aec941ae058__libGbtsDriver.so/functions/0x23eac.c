// 功能：功能未能确认。
// 名称：FUN_00023eac
// 地址：0x23eac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00023eac(uint param_1)

{
  DAT_00133138 = ((DAT_00133138 & 0x7fffffff) >> 2) +
                 (param_1 >> 2) + 0x2250 + ((param_1 + DAT_00133138) * 4 + 0xb17d >> 1);
  return;
}
