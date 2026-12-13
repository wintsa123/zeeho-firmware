// 功能：将调用转交给 ASN1_item_i2d。
// 名称：i2d_ESS_ISSUER_SERIAL
// 地址：0x151224
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void i2d_ESS_ISSUER_SERIAL(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)&DAT_001d4b1c);
  return;
}
