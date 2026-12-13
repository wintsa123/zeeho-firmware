// 功能：功能未能确认；可见对 BIO_new_fp、ERR_print_errors_cb 的调用。
// 名称：ERR_print_errors_fp
// 地址：0x101098
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_print_errors_fp(FILE *fp)

{
  BIO *a;

  a = BIO_new_fp(fp,0);
  if (a == (BIO *)0x0) {
    return;
  }
  ERR_print_errors_cb((cb *)&LAB_00100f8c_1,a);
  BIO_free(a);
  return;
}
