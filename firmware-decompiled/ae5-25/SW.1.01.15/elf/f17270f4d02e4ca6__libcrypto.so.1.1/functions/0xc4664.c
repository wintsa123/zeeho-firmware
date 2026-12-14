// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_free，读写参数对象字段。
// 名称：FUN_000c4664
// 地址：0xc4664
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c4664(int param_1)

{
  BN_free(*(BIGNUM **)(param_1 + 0x24));
  BN_free(*(BIGNUM **)(param_1 + 0x40));
  BN_free(*(BIGNUM **)(param_1 + 0x44));
  return;
}
