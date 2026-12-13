// 功能：功能未能确认；可见对 i2a_ASN1_OBJECT 的调用。
// 名称：i2a_ACCESS_DESCRIPTION
// 地址：0x16c6e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2a_ACCESS_DESCRIPTION(BIO *bp,ACCESS_DESCRIPTION *a)

{
  i2a_ASN1_OBJECT(bp,a->method);
  return 2;
}
