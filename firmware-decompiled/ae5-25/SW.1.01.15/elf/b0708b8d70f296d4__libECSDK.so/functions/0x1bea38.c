// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bea38
// 地址：0x1bea38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001bea38(void *param_1)

{
  int iVar1;
  void *ptr;

  iVar1 = *(int *)((int)param_1 + 0x18) + -1;
  *(int *)((int)param_1 + 0x18) = iVar1;
  if (0 < iVar1) {
    return;
  }
  ptr = *(void **)((int)param_1 + 0x14);
  if ((ptr != (void *)0x0) &&
     (iVar1 = *(int *)((int)ptr + 0x18) + -1, *(int *)((int)ptr + 0x18) = iVar1, iVar1 < 1)) {
    if (*(int *)((int)ptr + 0x14) != 0) {
      FUN_001bea38();
    }
    CRYPTO_free(ptr);
  }
  CRYPTO_free(param_1);
  return;
}
