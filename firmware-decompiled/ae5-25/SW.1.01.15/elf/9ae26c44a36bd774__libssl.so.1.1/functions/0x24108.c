// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024108
// 地址：0x24108
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00024108(int param_1)

{
  undefined4 *ptr;
  void *pvVar1;

  ptr = *(void **)(param_1 + 0x14);
  while (ptr != (void *)0x0) {
    pvVar1 = (void *)*ptr;
    CRYPTO_free(ptr);
    ptr = pvVar1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
