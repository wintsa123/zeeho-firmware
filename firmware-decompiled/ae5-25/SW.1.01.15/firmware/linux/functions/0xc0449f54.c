// 功能：判断当前 clocksource 是否支持高精度定时：在序列计数保护下检查其 flags 中的 CLOCK_SOURCE_VALID_FOR_HRES 位。
// 名称：timekeeping_valid_for_hres
// 地址：0xc0449f54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint timekeeping_valid_for_hres(void)

{
  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  return *(uint *)(_DAT_c0840908 + 0x48) & 0x20;
}
