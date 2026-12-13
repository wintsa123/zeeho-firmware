// 功能：通过过程链接表转发对 X509_signature_dump 的调用。
// 名称：X509_signature_dump
// 地址：0xe9680
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_signature_dump(BIO *bp,ASN1_STRING *sig,int indent)

{
  int iVar1;

  iVar1 = X509_signature_dump(bp,sig,indent);
  return iVar1;
}
