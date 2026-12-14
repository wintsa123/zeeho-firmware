// 功能：返回 CLOCK_REALTIME 的整秒部分，避免不必要的纳秒计算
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
