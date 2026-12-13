// 功能：功能未能确认；可见对 CRYPTO_THREAD_get_local、OPENSSL_sk_pop 的调用。
// 名称：FUN_000774a8
// 地址：0x774a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000774a8(void)

{
  int *ptr;
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;

  uVar4 = CRYPTO_THREAD_get_local(&DAT_001dc934);
  pcVar3 = (char *)((ulonglong)uVar4 >> 0x20);
  ptr = (int *)uVar4;
  if (ptr != (int *)0x0) {
    iVar2 = 0;
    if (*ptr != 0) {
      pvVar1 = (void *)OPENSSL_sk_pop();
      while (pvVar1 != (void *)0x0) {
        CRYPTO_free(*(void **)((int)pvVar1 + 0x47c));
        FUN_00076e30(pvVar1);
        CRYPTO_free(pvVar1);
        pvVar1 = (void *)OPENSSL_sk_pop(*ptr);
      }
      pcVar3 = "crypto/async/async.c";
      iVar2 = *ptr;
    }
    OPENSSL_sk_free(iVar2,pcVar3);
    CRYPTO_free(ptr);
    CRYPTO_THREAD_set_local(&DAT_001dc934,0);
  }
  FUN_00076dc4();
  pvVar1 = (void *)FUN_00076e88();
  iVar2 = CRYPTO_THREAD_set_local(&DAT_001dc930,0);
  if (iVar2 == 0) {
    return;
  }
  CRYPTO_free(pvVar1);
  return;
}
