// 功能：返回当前 NTP 修正后的 tick 长度（纳秒，64 位），即 timekeeper 使用的 tick_nsec 调整值。
// 名称：ntp_tick_length
// 地址：0xc044b4a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ntp_tick_length(void)

{
  return CONCAT44(_DAT_c0840c64,_DAT_c0840c60);
}
