// 功能：功能未能确认；可见对 OPENSSL_hexstr2buf、CRYPTO_free 的调用。
// 名称：EVP_PKEY_CTX_hex2ctrl
// 地址：0x110ec4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_PKEY_CTX_hex2ctrl(int *param_1,undefined4 param_2,undefined4 param_3)

{
  void *ptr;
  undefined4 uVar1;
  undefined4 local_1c [2];

  ptr = (void *)OPENSSL_hexstr2buf(param_3,local_1c);
  uVar1 = 0;
  if (ptr != (void *)0x0) {
    uVar1 = (**(code **)(*param_1 + 100))(param_1,param_2,local_1c[0],ptr);
    CRYPTO_free(ptr);
  }
  return uVar1;
}
