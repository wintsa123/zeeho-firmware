// 功能：功能未能确认；可见循环处理逻辑。
// 名称：timekeeping_get_tai_offset
// 地址：0xc0449e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 timekeeping_get_tai_offset(void)

{
  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  return _DAT_c08409a0;
}
