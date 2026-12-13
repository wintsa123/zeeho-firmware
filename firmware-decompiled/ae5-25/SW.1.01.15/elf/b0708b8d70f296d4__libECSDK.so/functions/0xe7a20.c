// 功能：通过过程链接表转发对 X509_digest 的调用。
// 名称：X509_digest
// 地址：0xe7a20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_digest(X509 *data,EVP_MD *type,uchar *md,uint *len)

{
  int iVar1;

  iVar1 = X509_digest(data,type,md,len);
  return iVar1;
}
