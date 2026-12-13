// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：OBJ_cmp
// 地址：0x121f30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_cmp(ASN1_OBJECT *a,ASN1_OBJECT *b)

{
  int iVar1;

  iVar1 = a->length - b->length;
  if (iVar1 == 0) {
    iVar1 = memcmp(a->data,b->data,a->length);
    return iVar1;
  }
  return iVar1;
}
