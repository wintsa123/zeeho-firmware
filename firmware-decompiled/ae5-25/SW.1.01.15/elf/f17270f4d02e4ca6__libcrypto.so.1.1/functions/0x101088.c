// 功能：将调用转交给 ERR_print_errors_cb。
// 名称：ERR_print_errors
// 地址：0x101088
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_print_errors(BIO *bp)

{
  ERR_print_errors_cb((cb *)&LAB_00100f8c_1,bp);
  return;
}
