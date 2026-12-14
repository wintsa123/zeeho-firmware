// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free。
// 名称：FUN_001ccb38
// 地址：0x1ccb38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001ccb38(undefined4 *param_1)

{
  (*(code *)*param_1)();
  CRYPTO_free(param_1);
  return;
}
