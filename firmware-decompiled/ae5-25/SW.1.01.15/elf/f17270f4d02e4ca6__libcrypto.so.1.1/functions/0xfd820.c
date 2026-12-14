// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free。
// 名称：FUN_000fd820
// 地址：0xfd820
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fd820(undefined4 *param_1)

{
  (*(code *)*param_1)();
  CRYPTO_free(param_1);
  return;
}
