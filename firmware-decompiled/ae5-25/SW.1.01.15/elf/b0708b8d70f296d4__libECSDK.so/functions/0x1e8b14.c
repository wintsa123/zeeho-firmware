// 功能：实现 X509_TRUST_cleanup：清理、释放相关资源或注销对象；调用 CRYPTO_free、sk_pop_free，操作全局量 DAT_00362a58、DAT_00362b18，根据条件分支处理，包含循环遍历。
// 名称：X509_TRUST_cleanup
// 地址：0x1e8b14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_TRUST_cleanup(void)

{
  undefined *ptr;

  ptr = &DAT_00362a58;
  do {
    if ((ptr != (undefined *)0x0) && (*(int *)(ptr + 4) << 0x1f < 0)) {
      if (*(int *)(ptr + 4) << 0x1e < 0) {
        CRYPTO_free(*(void **)(ptr + 0xc));
      }
      CRYPTO_free(ptr);
    }
    ptr = ptr + 0x18;
  } while (ptr != &DAT_00362b18);
  sk_pop_free(DAT_00372c20,(func *)&DAT_001e874d);
  DAT_00372c20 = (_STACK *)0x0;
  return;
}
