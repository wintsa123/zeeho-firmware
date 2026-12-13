// 功能：功能未能确认；可见对 OBJ_cmp、ASN1_TYPE_cmp 的调用。
// 名称：OTHERNAME_cmp
// 地址：0x16c204
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OTHERNAME_cmp(OTHERNAME *a,OTHERNAME *b)

{
  int iVar1;

  if (b == (OTHERNAME *)0x0 || a == (OTHERNAME *)0x0) {
    return -1;
  }
  iVar1 = OBJ_cmp(a->type_id,b->type_id);
  if (iVar1 == 0) {
    iVar1 = ASN1_TYPE_cmp(a->value,b->value);
    return iVar1;
  }
  return iVar1;
}
