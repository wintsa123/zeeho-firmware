// 功能：将调用转交给 CRYPTO_THREAD_run_once。
// 名称：err_free_strings_int
// 地址：0xffb3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void err_free_strings_int(void)

{
  CRYPTO_THREAD_run_once(&DAT_001dcab8,&LAB_000ff7f8_1);
  return;
}
