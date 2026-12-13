// 功能：功能未能确认；可见循环处理逻辑。
// 名称：ktime_get_real_seconds
// 地址：0xc04487a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ktime_get_real_seconds(void)

{
  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  return CONCAT44(_DAT_c084096c,_DAT_c0840968);
}
