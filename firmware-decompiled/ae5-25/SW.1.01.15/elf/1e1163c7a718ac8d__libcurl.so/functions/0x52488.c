// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_read、SSL_shutdown、SSL_set_connect_state、SSL_free、SSL_CTX_free，根据条件分支处理，读写参数对象字段。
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
