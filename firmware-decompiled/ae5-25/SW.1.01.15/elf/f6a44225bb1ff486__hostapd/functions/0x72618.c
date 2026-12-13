// 功能：功能未能确认；可见对 SSL_CTX_get_ex_data、SSL_CTX_flush_sessions 的调用。
// 名称：FUN_00072618
// 地址：0x72618
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00072618(undefined4 *param_1)

{
  void *pvVar1;
  SSL_CTX *ssl;

  ssl = (SSL_CTX *)*param_1;
  pvVar1 = SSL_CTX_get_ex_data(ssl,0);
  if (DAT_000d0318 != pvVar1) {
    free(pvVar1);
  }
  if (param_1[1] != 0) {
    SSL_CTX_flush_sessions(ssl,0);
  }
  free((void *)param_1[4]);
  SSL_CTX_free(ssl);
  pvVar1 = DAT_000d0318;
  DAT_000d031c = DAT_000d031c + -1;
  if (DAT_000d031c == 0) {
    free(*(void **)((int)DAT_000d0318 + 0xc));
    free(pvVar1);
    DAT_000d0318 = (void *)0x0;
  }
  free((void *)param_1[8]);
  free(param_1);
  return;
}
