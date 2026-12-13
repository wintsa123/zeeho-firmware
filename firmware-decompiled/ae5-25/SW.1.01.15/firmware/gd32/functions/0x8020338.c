// 功能：判断公历年份是否为闰年，按四年、整百年和四百年规则处理。
// 名称：FUN_08020338
// 地址：0x8020338
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08020338(uint param_1)

{
  if (((param_1 & 3) == 0) && ((int)param_1 % 100 != 0)) {
    return true;
  }
  return (int)param_1 % 400 == 0;
}
