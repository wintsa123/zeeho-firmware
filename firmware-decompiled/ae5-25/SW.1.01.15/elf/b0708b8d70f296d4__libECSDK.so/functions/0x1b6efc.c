// 功能：功能未能确认；可见对 CRYPTO_THREADID_hash 的调用。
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
