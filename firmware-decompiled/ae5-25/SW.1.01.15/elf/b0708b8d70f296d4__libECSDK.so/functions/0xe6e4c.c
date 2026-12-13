// 功能：通过过程链接表转发对 X509_CRL_add1_ext_i2d 的调用。
// 名称：X509_CRL_add1_ext_i2d
// 地址：0xe6e4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_add1_ext_i2d(X509_CRL *x,int nid,void *value,int crit,ulong flags)

{
  int iVar1;

  iVar1 = X509_CRL_add1_ext_i2d(x,nid,value,crit,flags);
  return iVar1;
}
