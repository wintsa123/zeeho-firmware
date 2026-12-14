// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、ready、FUN_00078064，使用字符串 "random: Mark internal entropy pool to be read…"，并访问全局量 DAT_000d03d0。
// 名称：FUN_0007827c
// 地址：0x7827c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007827c(void)

{
  DAT_000d03d0 = DAT_000d03d0 + 1;
  FUN_000337a0(2,"random: Mark internal entropy pool to be ready (count=%u/%u)");
  FUN_00078064();
  return;
}
