// 功能：通过过程链接表转发对 i2a_ASN1_OBJECT 的调用。
// 名称：i2a_ASN1_OBJECT
// 地址：0x17428
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2a_ASN1_OBJECT(BIO *bp,ASN1_OBJECT *a)

{
  int iVar1;

  iVar1 = i2a_ASN1_OBJECT(bp,a);
  return iVar1;
}
