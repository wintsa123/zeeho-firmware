// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA_get_ex_data、CRYPTO_free、RSA_set_ex_data，操作全局量 DAT_0001c4a0、DAT_0001c658，根据条件分支处理，返回处理结果。
// 名称：FUN_000119dc
// 地址：0x119dc
// 组件：libchil.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000119dc(RSA *param_1)

{
  undefined4 *ptr;

  ptr = RSA_get_ex_data(param_1,DAT_0001c4a0);
  if (ptr != (undefined4 *)0x0) {
    (*DAT_0001c658)(*ptr,0);
    CRYPTO_free(ptr);
    RSA_set_ex_data(param_1,DAT_0001c4a0,(void *)0x0);
  }
  return 1;
}
