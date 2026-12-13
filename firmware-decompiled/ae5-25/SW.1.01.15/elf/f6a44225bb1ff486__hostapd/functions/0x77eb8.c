// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00077eb8
// 地址：0x77eb8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00077eb8(void)

{
  if (-1 < DAT_000d01d8) {
    FUN_00032478();
    close(DAT_000d01d8);
    DAT_000d01d8 = -1;
  }
  return;
}
