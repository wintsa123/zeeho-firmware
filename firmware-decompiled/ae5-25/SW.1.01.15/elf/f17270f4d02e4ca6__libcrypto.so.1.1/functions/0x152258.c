// 功能：实现 TS_X509_ALGOR_print_bio：输出日志或调试信息；调用 OBJ_obj2nid、OBJ_nid2ln、BIO_printf，使用字符串 "UNKNOWN"，根据条件分支处理。
// 名称：TS_X509_ALGOR_print_bio
// 地址：0x152258
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_X509_ALGOR_print_bio(BIO *param_1,undefined4 *param_2)

{
  int n;
  char *param2;

  n = OBJ_obj2nid((ASN1_OBJECT *)*param_2);
  if (n == 0) {
    param2 = "UNKNOWN";
  }
  else {
    param2 = OBJ_nid2ln(n);
  }
  BIO_printf(param_1,"Hash Algorithm: %s\n",param2);
  return;
}
