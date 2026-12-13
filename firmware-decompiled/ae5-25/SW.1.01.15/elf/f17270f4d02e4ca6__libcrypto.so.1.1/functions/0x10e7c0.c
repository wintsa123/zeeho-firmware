// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：EVP_PKEY_get0_EC_KEY
// 地址：0x10e7c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_get0_EC_KEY(int *param_1)

{
  if (*param_1 == 0x198) {
    return param_1[6];
  }
  ERR_put_error(6,0x83,0x8e,"crypto/evp/p_lib.c",0x207);
  return 0;
}
