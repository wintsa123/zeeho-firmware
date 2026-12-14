// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、CRYPTO_malloc、CRYPTO_free，使用字符串 "crypto/bio/bf_buff.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007bbb0
// 地址：0x7bbb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007bbb0(int param_1)

{
  undefined4 *ptr;
  void *pvVar1;
  undefined4 uVar2;

  ptr = (undefined4 *)CRYPTO_zalloc(0x20,"crypto/bio/bf_buff.c",0x31);
  uVar2 = 0;
  if (ptr != (undefined4 *)0x0) {
    *ptr = 0x1000;
    pvVar1 = CRYPTO_malloc(0x1000,"crypto/bio/bf_buff.c",0x36);
    ptr[2] = pvVar1;
    if (pvVar1 == (void *)0x0) {
      CRYPTO_free(ptr);
      return 0;
    }
    ptr[1] = 0x1000;
    pvVar1 = CRYPTO_malloc(0x1000,"crypto/bio/bf_buff.c",0x3c);
    ptr[5] = pvVar1;
    if (pvVar1 == (void *)0x0) {
      CRYPTO_free((void *)ptr[2]);
      CRYPTO_free(ptr);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *(undefined4 **)(param_1 + 0x24) = ptr;
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  return uVar2;
}
