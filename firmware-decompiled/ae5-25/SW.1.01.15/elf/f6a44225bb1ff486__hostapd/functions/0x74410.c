// 功能：功能未能确认；可见对 SSL_get_session、SSL_SESSION_get_ex_data 的调用。
// 名称：FUN_00074410
// 地址：0x74410
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00074410(int param_1,void *param_2)

{
  SSL_SESSION *ss;
  void *pvVar1;
  int iVar2;

  if ((-1 < DAT_000d01c8) &&
     (ss = SSL_get_session(*(SSL **)(param_1 + 0xc)), ss != (SSL_SESSION *)0x0)) {
    pvVar1 = SSL_SESSION_get_ex_data(ss,DAT_000d01c8);
    if (pvVar1 != (void *)0x0) {
      FUN_000337a0(2,"OpenSSL: Replacing old success data %p",pvVar1);
      FUN_00033dac(pvVar1);
    }
    iVar2 = SSL_SESSION_set_ex_data(ss,DAT_000d01c8,param_2);
    if (iVar2 == 1) {
      FUN_000337a0(2,"OpenSSL: Stored success data %p",param_2);
      *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 0x10;
      return;
    }
  }
  FUN_000337a0(3,"OpenSSL: Failed to store success data");
  FUN_00033dac(param_2);
  return;
}
