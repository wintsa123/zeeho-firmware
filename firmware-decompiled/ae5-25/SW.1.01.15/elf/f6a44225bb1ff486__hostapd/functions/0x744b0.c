// 功能：功能未能确认；可见对 SSL_get_session、SSL_SESSION_get_ex_data 的调用。
// 名称：FUN_000744b0
// 地址：0x744b0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_000744b0(int param_1)

{
  void *pvVar1;
  SSL_SESSION *ss;

  if ((DAT_000d01c8 < 0) ||
     (ss = SSL_get_session(*(SSL **)(param_1 + 0xc)), ss == (SSL_SESSION *)0x0)) {
    return (void *)0x0;
  }
  pvVar1 = SSL_SESSION_get_ex_data(ss,DAT_000d01c8);
  return pvVar1;
}
