// 功能：功能未能确认；可见对 ASN1_ENUMERATED_get_int64 的调用。
// 名称：ASN1_ENUMERATED_get
// 地址：0x677dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long ASN1_ENUMERATED_get(ASN1_ENUMERATED *a)

{
  int iVar1;
  uint local_10;
  int iStack_c;

  if (a == (ASN1_ENUMERATED *)0x0) {
    return 0;
  }
  if (((a->type & 0xfffffeffU) != 10) || (4 < a->length)) {
    return -1;
  }
  iVar1 = ASN1_ENUMERATED_get_int64(&local_10,a);
  if ((iVar1 == 0) || (iStack_c + (uint)(0x7fffffff < local_10) != 0)) {
    local_10 = 0xffffffff;
  }
  return local_10;
}
