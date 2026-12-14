// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getenv、strncasecmp，使用字符串 "HOSTAPD_OPTIMIZE_CONFIG_ACCELERATE_AP_STA_CON…"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ab3d4
// 地址：0xab3d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab3d4(uint param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;

  __s1 = getenv("HOSTAPD_OPTIMIZE_CONFIG_ACCELERATE_AP_STA_CONNECTION");
  if ((__s1 == (char *)0x0) || (iVar1 = strncasecmp(__s1,"Y",1), iVar1 != 0)) {
    if ((param_1 - 0x16 < 3) || (0x12 < param_1)) {
      uVar2 = 0x28;
    }
    else if ((0x7c026U >> (param_1 & 0xff) & 1) == 0) {
      uVar2 = 0x28;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
