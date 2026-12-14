// 功能：实现 i2d_re_X509_CRL_tbs：处理相关业务逻辑；调用 i2d_X509_CRL_INFO。
// 名称：i2d_re_X509_CRL_tbs
// 地址：0x160b64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void i2d_re_X509_CRL_tbs(X509_CRL_INFO *param_1,uchar **param_2)

{
  param_1[1].version = (ASN1_INTEGER *)0x1;
  i2d_X509_CRL_INFO(param_1,param_2);
  return;
}
