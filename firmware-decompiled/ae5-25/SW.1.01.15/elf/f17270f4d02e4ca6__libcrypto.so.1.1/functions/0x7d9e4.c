// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0007b424、CRYPTO_THREAD_lock_free，操作全局量 DAT_001df5b0、DAT_001dc940。
// 名称：FUN_0007d9e4
// 地址：0x7d9e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0007d9e4(void)

{
  FUN_0007b424();
  CRYPTO_THREAD_lock_free(DAT_001df5b0);
  DAT_001df5b0 = 0;
  CRYPTO_THREAD_lock_free(DAT_001dc940);
  DAT_001dc940 = 0;
  return;
}
