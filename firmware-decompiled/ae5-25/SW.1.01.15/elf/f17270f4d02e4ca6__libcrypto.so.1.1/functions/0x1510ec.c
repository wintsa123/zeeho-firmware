// 功能：将调用转交给 ASN1_i2d_fp。
// 名称：i2d_TS_TST_INFO_fp
// 地址：0x1510ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void i2d_TS_TST_INFO_fp(FILE *param_1,void *param_2)

{
  ASN1_i2d_fp(i2d_TS_TST_INFO + 1,param_1,param_2);
  return;
}
