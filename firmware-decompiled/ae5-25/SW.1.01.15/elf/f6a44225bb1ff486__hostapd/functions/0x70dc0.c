// 功能：功能未能确认；可见对 SSL_SESSION_get_ex_data、SSL_SESSION_set_ex_data 的调用。
// 名称：FUN_00070dc0
// 地址：0x70dc0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00070dc0(undefined4 param_1,SSL_SESSION *param_2)

{
  void *pvVar1;

  if ((DAT_000d01c8 < 0) ||
     (pvVar1 = SSL_SESSION_get_ex_data(param_2,DAT_000d01c8), pvVar1 == (void *)0x0)) {
    return;
  }
  FUN_000337a0(2,"OpenSSL: Free application session data %p (sess %p)",pvVar1,param_2);
  FUN_00033dac(pvVar1);
  SSL_SESSION_set_ex_data(param_2,DAT_000d01c8,(void *)0x0);
  return;
}
