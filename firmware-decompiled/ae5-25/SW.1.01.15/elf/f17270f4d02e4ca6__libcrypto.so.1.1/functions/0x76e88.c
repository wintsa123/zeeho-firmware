// 功能：将调用转交给 CRYPTO_THREAD_get_local。
// 名称：FUN_00076e88
// 地址：0x76e88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00076e88(void)

{
  CRYPTO_THREAD_get_local(&DAT_001dc930);
  return;
}
