// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、ERR_unload_strings，操作全局量 DAT_0001b760、DAT_0001b600，根据条件分支处理，返回处理结果。
// 名称：FUN_000111b0
// 地址：0x111b0
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000111b0(void)

{
  if (DAT_0001b760 != (void *)0x0) {
    CRYPTO_free(DAT_0001b760);
  }
  DAT_0001b760 = (void *)0x0;
  if (DAT_0001b600 == 0) {
    ERR_unload_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b608);
    ERR_unload_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b670);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001b6c0);
    DAT_0001b600 = 1;
  }
  return 1;
}
