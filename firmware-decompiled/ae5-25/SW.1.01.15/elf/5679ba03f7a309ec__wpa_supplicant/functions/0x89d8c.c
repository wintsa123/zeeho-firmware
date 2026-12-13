// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_0008be58。
// 名称：FUN_00089d8c
// 地址：0x89d8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00089d8c(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  FUN_000204c8(2,
               "%s: WPA authenticator requests disconnect: STA %02x:%02x:%02x:%02x:%02x:%02x reason %d"
               ,"hostapd_wpa_auth_disconnect",*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
               param_2[5],param_3);
  FUN_0008be58(param_1,0,param_2,param_3);
  return;
}
