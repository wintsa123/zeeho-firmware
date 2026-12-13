// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free、BUF_MEM_free 的调用。
// 名称：FUN_00158ff0
// 地址：0x158ff0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00158ff0(int param_1)

{
  undefined4 *ptr;

  ptr = *(undefined4 **)(param_1 + 0xc);
  OPENSSL_sk_pop_free(ptr[1],&LAB_00158fbc_1);
  BUF_MEM_free((BUF_MEM *)*ptr);
  CRYPTO_THREAD_lock_free(ptr[2]);
  CRYPTO_free(ptr);
  return;
}
