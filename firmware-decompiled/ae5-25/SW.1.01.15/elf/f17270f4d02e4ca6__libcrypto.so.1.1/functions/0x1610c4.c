// 功能：功能未能确认；可见对 ASN1_INTEGER_set 的调用。
// 名称：X509_REQ_set_version
// 地址：0x1610c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_set_version(X509_REQ *x,long version)

{
  int iVar1;

  if (x == (X509_REQ *)0x0) {
    return 0;
  }
  x->signature = (ASN1_BIT_STRING *)0x1;
  iVar1 = ASN1_INTEGER_set((ASN1_INTEGER *)x->references,version);
  return iVar1;
}
