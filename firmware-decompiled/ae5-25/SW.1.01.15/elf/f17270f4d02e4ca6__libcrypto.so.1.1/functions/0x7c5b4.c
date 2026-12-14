// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c5b4
// 地址：0x7c5b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0007c5b4(int param_1)

{
  if (param_1 != 0) {
    CRYPTO_free((void *)**(undefined4 **)(param_1 + 0x24));
    CRYPTO_free(*(void **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return param_1 != 0;
}
