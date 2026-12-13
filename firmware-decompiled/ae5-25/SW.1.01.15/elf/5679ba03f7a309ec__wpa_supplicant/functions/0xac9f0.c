// 功能：功能未能确认；可见对 SSL_SESSION_get_ex_data、SSL_SESSION_set_ex_data 的调用。
// 名称：FUN_000ac9f0
// 地址：0xac9f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ac9f0(undefined4 param_1,SSL_SESSION *param_2)

{
  void *pvVar1;

  if ((DAT_0017195c < 0) ||
     (pvVar1 = SSL_SESSION_get_ex_data(param_2,DAT_0017195c), pvVar1 == (void *)0x0)) {
    return;
  }
  FUN_000204c8(2,"OpenSSL: Free application session data %p (sess %p)",pvVar1,param_2);
  FUN_00020f40(pvVar1);
  SSL_SESSION_set_ex_data(param_2,DAT_0017195c,(void *)0x0);
  return;
}
