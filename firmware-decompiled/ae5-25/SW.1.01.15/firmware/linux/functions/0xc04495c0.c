// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：ktime_get_resolution_ns
// 地址：0xc04495c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ktime_get_resolution_ns(void)

{
  if (DAT_c08008a8 != 0) {
    warn_slowpath_null("kernel/time/timekeeping.c",0x2e2);
  }
  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  return _DAT_c0840920 >> (_DAT_c0840924 & 0xff);
}
