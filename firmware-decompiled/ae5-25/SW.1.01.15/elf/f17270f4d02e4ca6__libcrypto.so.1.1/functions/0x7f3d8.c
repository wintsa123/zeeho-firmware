// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_closesocket、CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007f3d8
// 地址：0x7f3d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f3d8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        BIO_closesocket(*(undefined4 *)(param_1 + 0x20));
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    CRYPTO_free(*(void **)(param_1 + 0x24));
    uVar1 = 1;
  }
  return uVar1;
}
