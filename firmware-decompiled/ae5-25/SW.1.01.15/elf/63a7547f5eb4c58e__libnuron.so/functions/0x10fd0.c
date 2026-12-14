// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、ERR_unload_strings，操作全局量 DAT_00019ed8、DAT_00019dd4，根据条件分支处理，返回处理结果。
// 名称：FUN_00010fd0
// 地址：0x10fd0
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fd0(void)

{
  if (DAT_00019ed8 != (void *)0x0) {
    CRYPTO_free(DAT_00019ed8);
  }
  DAT_00019ed8 = (void *)0x0;
  if (DAT_00019dd4 == 0) {
    ERR_unload_strings(DAT_00019edc,(ERR_STRING_DATA *)&DAT_00019dd8);
    ERR_unload_strings(DAT_00019edc,(ERR_STRING_DATA *)&DAT_00019e00);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_00019e38);
    DAT_00019dd4 = 1;
  }
  return 1;
}
