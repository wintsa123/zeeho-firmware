// 功能：功能未能确认；可见对 ASN1_INTEGER_get_int64 的调用。
// 名称：ASN1_INTEGER_get
// 地址：0x673e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long ASN1_INTEGER_get(ASN1_INTEGER *a)

{
  int iVar1;
  uint local_10;
  int iStack_c;

  if (a == (ASN1_INTEGER *)0x0) {
    return 0;
  }
  iVar1 = ASN1_INTEGER_get_int64(&local_10,a);
  if (iVar1 == 0) {
    local_10 = 0xffffffff;
  }
  else if (iStack_c + (uint)(0x7fffffff < local_10) != 0) {
    local_10 = 0xffffffff;
  }
  return local_10;
}
