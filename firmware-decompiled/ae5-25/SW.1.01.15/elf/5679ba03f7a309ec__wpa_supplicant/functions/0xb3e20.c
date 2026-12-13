// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_000b3e20
// 地址：0xb3e20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3e20(void)

{
  if (-1 < DAT_0017196c) {
    FUN_000256e0();
    close(DAT_0017196c);
    DAT_0017196c = -1;
  }
  return;
}
