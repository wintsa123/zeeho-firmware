// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREADID_hash，返回处理结果。
// 名称：FUN_001b6efc
// 地址：0x1b6efc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b6efc(CRYPTO_THREADID *param_1)

{
  ulong uVar1;

  uVar1 = CRYPTO_THREADID_hash(param_1);
  return uVar1 * 0xd;
}
