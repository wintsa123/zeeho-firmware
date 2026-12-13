// 功能：将调用转交给 ASN1_d2i_bio。
// 名称：d2i_TS_TST_INFO_bio
// 地址：0x15107c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void d2i_TS_TST_INFO_bio(BIO *param_1,void **param_2)

{
  ASN1_d2i_bio(TS_TST_INFO_new + 1,d2i_TS_TST_INFO + 1,param_1,param_2);
  return;
}
