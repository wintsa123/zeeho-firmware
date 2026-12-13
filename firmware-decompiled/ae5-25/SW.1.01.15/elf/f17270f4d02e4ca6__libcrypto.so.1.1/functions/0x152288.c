// 功能：功能未能确认；可见对 TS_X509_ALGOR_print_bio、BIO_printf 的调用。
// 名称：TS_MSG_IMPRINT_print_bio
// 地址：0x152288
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_MSG_IMPRINT_print_bio(BIO *param_1,undefined4 *param_2)

{
  char *bytes;
  int len;
  ASN1_STRING *x;

  TS_X509_ALGOR_print_bio(param_1,*param_2);
  BIO_printf(param_1,"Message data:\n");
  x = (ASN1_STRING *)param_2[1];
  bytes = (char *)ASN1_STRING_get0_data(x);
  len = ASN1_STRING_length(x);
  BIO_dump_indent(param_1,bytes,len,4);
  return 1;
}
