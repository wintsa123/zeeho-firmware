// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF_MEM_free、CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000804d4
// 地址：0x804d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000804d4(int param_1)

{
  BUF_MEM *a;
  undefined4 uVar1;
  undefined4 *ptr;

  uVar1 = 0;
  if (param_1 != 0) {
    if (((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
       (ptr = *(undefined4 **)(param_1 + 0x24), ptr == (undefined4 *)0x0)) {
      return 1;
    }
    a = (BUF_MEM *)*ptr;
    if (*(int *)(param_1 + 0x18) << 0x16 < 0) {
      a->data = (char *)0x0;
    }
    BUF_MEM_free(a);
    CRYPTO_free((void *)ptr[1]);
    CRYPTO_free(ptr);
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return uVar1;
}
