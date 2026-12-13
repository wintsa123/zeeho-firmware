// 功能：将调用转交给 ASN1_i2d_bio。
// 名称：i2d_TS_MSG_IMPRINT_bio
// 地址：0x150ee8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void i2d_TS_MSG_IMPRINT_bio(BIO *param_1,uchar *param_2)

{
  ASN1_i2d_bio(i2d_TS_MSG_IMPRINT + 1,param_1,param_2);
  return;
}
