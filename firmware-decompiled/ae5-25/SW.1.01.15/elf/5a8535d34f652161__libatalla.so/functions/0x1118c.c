// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、ERR_unload_strings，操作全局量 DAT_0001a444、DAT_0001a328，根据条件分支处理，返回处理结果。
// 名称：FUN_0001118c
// 地址：0x1118c
// 组件：libatalla.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001118c(void)

{
  if (DAT_0001a444 != (void *)0x0) {
    CRYPTO_free(DAT_0001a444);
  }
  DAT_0001a444 = (void *)0x0;
  if (DAT_0001a328 == 0) {
    ERR_unload_strings(DAT_0001a448,(ERR_STRING_DATA *)&DAT_0001a32c);
    ERR_unload_strings(DAT_0001a448,(ERR_STRING_DATA *)&DAT_0001a35c);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001a3a4);
    DAT_0001a328 = 1;
  }
  return 1;
}
