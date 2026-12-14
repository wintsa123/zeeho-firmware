// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、ERR_unload_strings，操作全局量 DAT_0001c3e4、DAT_0001c288，根据条件分支处理，返回处理结果。
// 名称：FUN_00011474
// 地址：0x11474
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011474(void)

{
  if (DAT_0001c3e4 != (void *)0x0) {
    CRYPTO_free(DAT_0001c3e4);
  }
  DAT_0001c3e4 = (void *)0x0;
  if (DAT_0001c288 == 0) {
    ERR_unload_strings(DAT_0001c3e8,(ERR_STRING_DATA *)&DAT_0001c28c);
    ERR_unload_strings(DAT_0001c3e8,(ERR_STRING_DATA *)&DAT_0001c2dc);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001c32c);
    DAT_0001c288 = 1;
  }
  return 1;
}
