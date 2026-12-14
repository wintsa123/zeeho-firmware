// 功能：实现 d2i_X509_CRL_fp：处理相关业务逻辑；操作全局量 LAB_000e240c，返回处理结果。
// 名称：d2i_X509_CRL_fp
// 地址：0x1e7e04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_CRL * d2i_X509_CRL_fp(FILE *fp,X509_CRL **crl)

{
  X509_CRL *pXVar1;

  pXVar1 = (X509_CRL *)(*(code *)&LAB_000e240c)(X509_CRL_it,fp,crl);
  return pXVar1;
}
