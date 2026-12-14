// 功能：实现 ASN1_OCTET_STRING_cmp：处理相关业务逻辑；调用 memcmp，根据条件分支处理，返回处理结果。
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
