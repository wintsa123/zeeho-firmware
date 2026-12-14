// 功能：实现 EVP_PKEY_meth_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理。
// 名称：EVP_PKEY_meth_free
// 地址：0x1108e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_free(EVP_PKEY_METHOD *pmeth)

{
  if ((pmeth == (EVP_PKEY_METHOD *)0x0) || (-1 < *(int *)(pmeth + 4) << 0x1f)) {
    return;
  }
  CRYPTO_free(pmeth);
  return;
}
