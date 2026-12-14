// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_secure_clear_free、CRYPTO_free，使用字符串 "crypto/ec/ecx_meth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f8268
// 地址：0xf8268
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f8268(int param_1)

{
  void *ptr;
  int iVar1;
  undefined4 uVar2;

  ptr = (void *)0x0;
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = **(int **)(param_1 + 0xc);
    if (iVar1 == 0x40a || iVar1 == 0x43f) {
      uVar2 = 0x20;
    }
    else if (iVar1 == 0x40b) {
      uVar2 = 0x38;
    }
    else {
      uVar2 = 0x39;
    }
    CRYPTO_secure_clear_free
              (*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x3c),uVar2,"crypto/ec/ecx_meth.c",0x101);
    ptr = *(void **)(param_1 + 0x18);
  }
  CRYPTO_free(ptr);
  return;
}
