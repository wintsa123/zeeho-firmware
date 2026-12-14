// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c050
// 地址：0x3c050
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c050(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  CRYPTO_free(*(void **)(param_1 + 0x534));
  *(undefined4 *)(param_1 + 0x534) = 0;
  return 1;
}
