// 功能：通过过程链接表转发对 X509_ALGOR_get0 的调用。
// 名称：X509_ALGOR_get0
// 地址：0x147f0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_ALGOR_get0(ASN1_OBJECT **paobj,int *pptype,void **ppval,X509_ALGOR *algor)

{
  X509_ALGOR_get0(paobj,pptype,ppval,algor);
  return;
}
