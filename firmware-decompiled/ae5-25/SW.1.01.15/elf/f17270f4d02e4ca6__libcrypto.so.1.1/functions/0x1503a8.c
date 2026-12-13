// 功能：功能未能确认；可见对 EVP_PKEY_up_ref、ERR_put_error 的调用。
// 名称：OSSL_STORE_INFO_get1_PARAMS
// 地址：0x1503a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_INFO_get1_PARAMS(int *param_1)

{
  if (*param_1 == 2) {
    EVP_PKEY_up_ref(param_1[1]);
    return param_1[1];
  }
  ERR_put_error(0x2c,0x68,0x68,"crypto/store/store_lib.c",0x17c);
  return 0;
}
