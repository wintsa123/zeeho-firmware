// 功能：通过过程链接表转发对 X509_ALGOR_set0 的调用。
// 名称：X509_ALGOR_set0
// 地址：0xdfc98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ALGOR_set0(X509_ALGOR *alg,ASN1_OBJECT *aobj,int ptype,void *pval)

{
  int iVar1;

  iVar1 = X509_ALGOR_set0(alg,aobj,ptype,pval);
  return iVar1;
}
