// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，操作全局量 LAB_0003f0bc_1、LAB_0003f40e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f3e8
// 地址：0x3f3e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0003f3e8(int *param_1)

{
  uint uVar1;
  void *ptr;
  uint uVar2;

  ptr = (void *)*param_1;
  uVar1 = param_1[1];
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      while (*(undefined1 **)((int)ptr + 0x10) == &LAB_0003f0bc_1) {
        uVar2 = uVar2 + 1;
        CRYPTO_free(*(void **)((int)ptr + 0x18));
        CRYPTO_free(*(void **)((int)ptr + 0x20));
        uVar1 = param_1[1];
        ptr = (void *)((int)ptr + 0x24);
        if (uVar1 <= uVar2) goto LAB_0003f40e;
      }
      uVar2 = uVar2 + 1;
      ptr = (void *)((int)ptr + 0x24);
    } while (uVar2 < uVar1);
LAB_0003f40e:
    ptr = (void *)*param_1;
  }
  CRYPTO_free(ptr);
  return;
}
