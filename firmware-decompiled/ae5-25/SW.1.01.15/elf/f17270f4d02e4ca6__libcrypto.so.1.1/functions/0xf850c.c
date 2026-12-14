// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_SIG_INFO_set，返回处理结果。
// 名称：FUN_000f850c
// 地址：0xf850c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f850c(undefined4 param_1)

{
  X509_SIG_INFO_set(param_1,0,0x440,0xe0,2);
  return 1;
}
