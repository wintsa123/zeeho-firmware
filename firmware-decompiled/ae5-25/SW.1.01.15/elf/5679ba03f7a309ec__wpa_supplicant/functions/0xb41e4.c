// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、ready、FUN_000b3fcc，使用字符串 "random: Mark internal entropy pool to be read…"，并访问全局量 DAT_001727d0。
// 名称：FUN_000b41e4
// 地址：0xb41e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b41e4(void)

{
  DAT_001727d0 = DAT_001727d0 + 1;
  FUN_000204c8(2,"random: Mark internal entropy pool to be ready (count=%u/%u)");
  FUN_000b3fcc();
  return;
}
