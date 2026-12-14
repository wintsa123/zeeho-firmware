// 功能：实现 SSL_CONF_CTX_free：清理、释放相关资源或注销对象；调用 CRYPTO_free、OPENSSL_sk_pop_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SSL_CONF_CTX_free
// 地址：0x328c4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CONF_CTX_free(void *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)((int)param_1 + 0x14);
  do {
    puVar1 = puVar1 + 1;
    CRYPTO_free((void *)*puVar1);
  } while (puVar1 != (undefined4 *)((int)param_1 + 0x38));
  CRYPTO_free(*(void **)((int)param_1 + 4));
  OPENSSL_sk_pop_free(*(undefined4 *)((int)param_1 + 0x54),X509_NAME_free);
  CRYPTO_free(param_1);
  return;
}
