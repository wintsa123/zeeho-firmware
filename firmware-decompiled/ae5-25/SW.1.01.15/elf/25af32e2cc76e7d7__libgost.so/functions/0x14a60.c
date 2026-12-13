// 功能：通过过程链接表转发对 ASN1_OBJECT_free 的调用。
// 名称：ASN1_OBJECT_free
// 地址：0x14a60
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_OBJECT_free(ASN1_OBJECT *a)

{
  ASN1_OBJECT_free(a);
  return;
}
