// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：EVP_PKEY_get0_RSA
// 地址：0x10e6f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_get0_RSA(int *param_1)

{
  if (*param_1 == 6) {
    return param_1[6];
  }
  ERR_put_error(6,0x79,0x7f,"crypto/evp/p_lib.c",0x1d0);
  return 0;
}
