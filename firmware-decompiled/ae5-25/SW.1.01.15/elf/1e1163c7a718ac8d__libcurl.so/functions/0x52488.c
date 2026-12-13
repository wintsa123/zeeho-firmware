// 功能：功能未能确认；可见对 SSL_read、SSL_shutdown 的调用。
// 名称：FUN_00052488
// 地址：0x52488
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00052488(int param_1)

{
  SSL *ssl;
  undefined4 *puVar1;
  undefined1 auStack_28 [32];

  puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x14);
  ssl = (SSL *)puVar1[1];
  if (ssl != (SSL *)0x0) {
    if ((*(int *)(param_1 + 4) != 0) &&
       ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x14) << 0x1f) < 0)) {
      SSL_read(ssl,auStack_28,0x20);
      SSL_shutdown((SSL *)puVar1[1]);
      SSL_set_connect_state((SSL *)puVar1[1]);
      ssl = (SSL *)puVar1[1];
    }
    SSL_free(ssl);
    puVar1[1] = 0;
  }
  if ((SSL_CTX *)*puVar1 != (SSL_CTX *)0x0) {
    SSL_CTX_free((SSL_CTX *)*puVar1);
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
  }
  if (puVar1[3] != 0) {
    BIO_meth_free();
    puVar1[3] = 0;
  }
  return;
}
