// 功能：功能未能确认。
// 名称：calc_load_exit_idle
// 地址：0xc0435a00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void calc_load_exit_idle(void)

{
  DAT_c0809cec = _DAT_c08396f8;
  if ((-1 < -30000 - _DAT_c08396f8) && (-0x753a - _DAT_c08396f8 < 0)) {
    DAT_c0809cec = _DAT_c08396f8 + 0x1f5;
  }
  return;
}
