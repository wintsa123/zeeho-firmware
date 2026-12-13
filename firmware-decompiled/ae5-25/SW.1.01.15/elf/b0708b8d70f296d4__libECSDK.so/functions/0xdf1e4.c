// 功能：通过过程链接表转发对 X509_CRL_digest 的调用。
// 名称：X509_CRL_digest
// 地址：0xdf1e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_digest(X509_CRL *data,EVP_MD *type,uchar *md,uint *len)

{
  int iVar1;

  iVar1 = X509_CRL_digest(data,type,md,len);
  return iVar1;
}
