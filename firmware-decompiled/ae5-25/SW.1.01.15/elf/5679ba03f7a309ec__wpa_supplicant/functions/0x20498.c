// 功能：功能未能确认；可见对 openlog 的调用。
// 名称：FUN_00020498
// 地址：0x20498
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020498(void)

{
  openlog("wpa_supplicant",9,0x18);
  DAT_00172454 = DAT_00172454 + 1;
  return;
}
