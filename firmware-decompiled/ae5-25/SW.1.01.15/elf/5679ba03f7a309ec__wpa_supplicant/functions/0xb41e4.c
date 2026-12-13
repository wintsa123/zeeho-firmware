// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000b3fcc。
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
