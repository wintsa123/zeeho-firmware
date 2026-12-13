// 功能：功能未能确认；可见对 X509_CRL_up_ref、ERR_put_error 的调用。
// 名称：OSSL_STORE_INFO_get1_CRL
// 地址：0x150474
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_INFO_get1_CRL(int *param_1)

{
  if (*param_1 == 5) {
    X509_CRL_up_ref(param_1[1]);
    return param_1[1];
  }
  ERR_put_error(0x2c,0x66,0x65,"crypto/store/store_lib.c",0x1b2);
  return 0;
}
