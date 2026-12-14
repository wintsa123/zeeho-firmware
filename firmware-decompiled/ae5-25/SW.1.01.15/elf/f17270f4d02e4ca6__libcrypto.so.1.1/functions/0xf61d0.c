// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_clear_free，读写参数对象字段。
// 名称：FUN_000f61d0
// 地址：0xf61d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f61d0(int param_1)

{
  BN_clear_free(*(BIGNUM **)(param_1 + 8));
  BN_clear_free(*(BIGNUM **)(param_1 + 0xc));
  BN_clear_free(*(BIGNUM **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
