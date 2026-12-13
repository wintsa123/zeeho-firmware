// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_00078064。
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
