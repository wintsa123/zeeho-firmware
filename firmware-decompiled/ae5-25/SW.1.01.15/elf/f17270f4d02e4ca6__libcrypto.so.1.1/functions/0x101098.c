// 功能：实现 ERR_print_errors_fp：输出日志或调试信息；调用 BIO_new_fp、ERR_print_errors_cb、BIO_free，操作全局量 LAB_00100f8c_1，根据条件分支处理。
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
