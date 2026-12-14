// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 openlog，使用字符串 "wpa_supplicant"，并访问全局量 DAT_00172454。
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
