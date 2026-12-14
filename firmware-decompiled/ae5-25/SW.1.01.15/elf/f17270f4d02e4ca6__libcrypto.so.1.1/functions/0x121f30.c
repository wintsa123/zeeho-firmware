// 功能：实现 OBJ_cmp：处理相关业务逻辑；调用 memcmp，根据条件分支处理，返回处理结果。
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
