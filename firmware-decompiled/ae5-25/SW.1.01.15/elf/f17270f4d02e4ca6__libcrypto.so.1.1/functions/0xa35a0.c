// 功能：实现 CTLOG_free：清理、释放相关资源或注销对象；调用 CRYPTO_free、EVP_PKEY_free，根据条件分支处理。
// 名称：CTLOG_free
// 地址：0xa35a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CTLOG_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  CRYPTO_free((void *)*param_1);
  EVP_PKEY_free((EVP_PKEY *)param_1[9]);
  CRYPTO_free(param_1);
  return;
}
