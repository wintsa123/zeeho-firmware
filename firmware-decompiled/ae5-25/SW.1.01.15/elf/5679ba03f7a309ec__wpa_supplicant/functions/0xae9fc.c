// 功能：功能未能确认；可见对 SSL_set_quiet_shutdown、SSL_shutdown 的调用。
// 名称：FUN_000ae9fc
// 地址：0xae9fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ae9fc(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x50) << 0x1b) < 0) {
    SSL_set_quiet_shutdown(*(SSL **)((int)param_2 + 0xc),1);
    SSL_shutdown(*(SSL **)((int)param_2 + 0xc));
  }
  SSL_free(*(SSL **)((int)param_2 + 0xc));
  FUN_000204c8(2,"ENGINE: engine deinit");
  if (*(EVP_PKEY **)((int)param_2 + 0x1c) != (EVP_PKEY *)0x0) {
    EVP_PKEY_free(*(EVP_PKEY **)((int)param_2 + 0x1c));
    *(undefined4 *)((int)param_2 + 0x1c) = 0;
  }
  if (*(ENGINE **)((int)param_2 + 0x18) != (ENGINE *)0x0) {
    ENGINE_finish(*(ENGINE **)((int)param_2 + 0x18));
  }
  free(*(void **)((int)param_2 + 0x20));
  free(*(void **)((int)param_2 + 0x24));
  free(*(void **)((int)param_2 + 0x28));
  free(*(void **)((int)param_2 + 0x2c));
  free(*(void **)((int)param_2 + 0x30));
  free(*(void **)((int)param_2 + 0x48));
  free(*(void **)((int)param_2 + 0x84));
  free(param_2);
  return;
}
