// 功能：功能未能确认；可见循环处理逻辑。
// 名称：timekeeping_max_deferment
// 地址：0xc0449f74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 timekeeping_max_deferment(void)

{
  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  return *(undefined8 *)(_DAT_c0840908 + 0x18);
}
