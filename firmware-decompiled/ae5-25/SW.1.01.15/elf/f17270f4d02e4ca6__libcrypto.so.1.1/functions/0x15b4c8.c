// 功能：实现 X509_OBJECT_free：清理、释放相关资源或注销对象；调用 X509_free、X509_CRL_free、CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：X509_OBJECT_free
// 地址：0x15b4c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_OBJECT_free(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 == 1) {
      X509_free((X509 *)param_1[1]);
    }
    else if (*param_1 == 2) {
      X509_CRL_free((X509_CRL *)param_1[1]);
    }
  }
  CRYPTO_free(param_1);
  return;
}
