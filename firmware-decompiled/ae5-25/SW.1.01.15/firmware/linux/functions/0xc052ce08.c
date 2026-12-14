// 功能：标记定时器延时校准已完成并返回预设的 loops_per_jiffy 值，供 calibrate_delay 跳过重新校准。
// 名称：calibrate_delay_is_known
// 地址：0xc052ce08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 calibrate_delay_is_known(void)

{
  DAT_c08480ac = 1;
  return _DAT_c083603c;
}
