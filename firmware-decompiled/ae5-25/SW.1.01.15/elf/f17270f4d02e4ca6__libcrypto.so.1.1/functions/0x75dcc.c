// 功能：功能未能确认；函数体调用了 FUN_0006d5c8。
// 名称：ASN1_GENERALIZEDTIME_free
// 地址：0x75dcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_GENERALIZEDTIME_free(ASN1_STRING *a)

{
  if (a == (ASN1_STRING *)0x0) {
    return;
  }
  FUN_0006d5c8(a,a->flags & 0x80);
  return;
}
