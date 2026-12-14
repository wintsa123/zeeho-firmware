// 功能：实现 BUF_MEM_free：清理、释放相关资源或注销对象；调用 OPENSSL_cleanse、CRYPTO_free，根据条件分支处理。
// 名称：BUF_MEM_free
// 地址：0x1ce25c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BUF_MEM_free(BUF_MEM *a)

{
  if (a == (BUF_MEM *)0x0) {
    return;
  }
  if (a->data != (char *)0x0) {
    OPENSSL_cleanse(a->data,a->max);
    CRYPTO_free(a->data);
  }
  CRYPTO_free(a);
  return;
}
