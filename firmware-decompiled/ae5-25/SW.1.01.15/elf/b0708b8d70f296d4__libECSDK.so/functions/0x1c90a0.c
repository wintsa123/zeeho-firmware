// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_MONT_CTX_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001c90a0
// 地址：0x1c90a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c90a0(int param_1)

{
  if (*(BN_MONT_CTX **)(param_1 + 0x40) != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x40));
  }
  if (*(BN_MONT_CTX **)(param_1 + 0x44) != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x44));
  }
  if (*(BN_MONT_CTX **)(param_1 + 0x48) != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x48));
  }
  return 1;
}
