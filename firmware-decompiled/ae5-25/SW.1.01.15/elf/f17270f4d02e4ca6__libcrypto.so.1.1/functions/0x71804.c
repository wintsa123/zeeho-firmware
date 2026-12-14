// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071804
// 地址：0x71804
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00071804(undefined4 param_1,int *param_2)

{
  size_t *psVar1;

  psVar1 = *(size_t **)(*param_2 + 8);
  if (psVar1 != (size_t *)0x0) {
    OPENSSL_cleanse((void *)psVar1[2],*psVar1);
  }
  return 1;
}
