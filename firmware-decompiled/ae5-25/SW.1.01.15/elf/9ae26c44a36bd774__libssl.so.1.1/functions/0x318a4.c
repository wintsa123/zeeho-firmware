// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、SSL_add_file_cert_subjects_to_stack 的调用。
// 名称：FUN_000318a4
// 地址：0x318a4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000318a4(int param_1,char *param_2)

{
  stack_st_X509_NAME *stackCAs;

  stackCAs = *(stack_st_X509_NAME **)(param_1 + 0x54);
  if (stackCAs == (stack_st_X509_NAME *)0x0) {
    stackCAs = (stack_st_X509_NAME *)OPENSSL_sk_new_null();
    *(stack_st_X509_NAME **)(param_1 + 0x54) = stackCAs;
    if (stackCAs == (stack_st_X509_NAME *)0x0) {
      return;
    }
  }
  SSL_add_file_cert_subjects_to_stack(stackCAs,param_2);
  return;
}
