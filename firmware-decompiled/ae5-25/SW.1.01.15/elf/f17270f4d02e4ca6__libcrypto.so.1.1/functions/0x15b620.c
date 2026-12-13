// 功能：将调用转交给 CRYPTO_THREAD_write_lock。
// 名称：X509_STORE_lock
// 地址：0x15b620
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_lock(int param_1)

{
  CRYPTO_THREAD_write_lock(*(undefined4 *)(param_1 + 0x48));
  return;
}
