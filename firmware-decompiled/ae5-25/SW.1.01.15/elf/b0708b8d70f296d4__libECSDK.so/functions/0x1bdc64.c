// 功能：直接返回常量 0x29。
// 名称：CRYPTO_num_locks
// 地址：0x1bdc64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_num_locks(void)

{
  return 0x29;
}
