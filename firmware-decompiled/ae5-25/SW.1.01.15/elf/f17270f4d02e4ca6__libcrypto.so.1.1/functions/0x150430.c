// 功能：功能未能确认；可见对 X509_up_ref、ERR_put_error 的调用。
// 名称：OSSL_STORE_INFO_get1_CERT
// 地址：0x150430
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_INFO_get1_CERT(int *param_1)

{
  if (*param_1 == 4) {
    X509_up_ref(param_1[1]);
    return param_1[1];
  }
  ERR_put_error(0x2c,0x65,100,"crypto/store/store_lib.c",0x1a0);
  return 0;
}
