// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_00028738，使用字符串 "%s: WPA authenticator requests disconnect: ST…"。
// 名称：FUN_00021710
// 地址：0x21710
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00021710(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  FUN_000337a0(2,
               "%s: WPA authenticator requests disconnect: STA %02x:%02x:%02x:%02x:%02x:%02x reason %d"
               ,"hostapd_wpa_auth_disconnect",*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
               param_2[5],param_3);
  FUN_00028738(param_1,0,param_2,param_3);
  return;
}
