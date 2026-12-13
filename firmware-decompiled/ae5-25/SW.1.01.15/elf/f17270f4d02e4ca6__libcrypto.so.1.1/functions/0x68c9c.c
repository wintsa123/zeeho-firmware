// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：ASN1_OCTET_STRING_cmp
// 地址：0x68c9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_OCTET_STRING_cmp(ASN1_STRING *a,ASN1_STRING *b)

{
  int iVar1;

  iVar1 = a->length - b->length;
  if ((iVar1 == 0) && (iVar1 = memcmp(a->data,b->data,a->length), iVar1 == 0)) {
    iVar1 = a->type - b->type;
  }
  return iVar1;
}
