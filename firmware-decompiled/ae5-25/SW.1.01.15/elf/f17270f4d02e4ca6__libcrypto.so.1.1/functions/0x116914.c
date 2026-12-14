// 功能：实现 CRYPTO_clear_free：清理、释放相关资源或注销对象；调用 CRYPTO_free、OPENSSL_cleanse，根据条件分支处理。
// 名称：CRYPTO_clear_free
// 地址：0x116914
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_clear_free(void *param_1,size_t param_2)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (param_2 == 0) {
    CRYPTO_free(param_1);
    return;
  }
  OPENSSL_cleanse(param_1,param_2);
  CRYPTO_free(param_1);
  return;
}
