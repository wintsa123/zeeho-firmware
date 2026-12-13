// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// 名称：CRYPTO_realloc
// 地址：0x116820
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_realloc(void *addr,int num,char *file,int line)

{
  void *pvVar1;

  if (DAT_001dc0c0 != CRYPTO_realloc + 1 && DAT_001dc0c0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00116850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar1 = (void *)(*DAT_001dc0c0)();
    return pvVar1;
  }
  if (addr == (void *)0x0) {
    pvVar1 = CRYPTO_malloc(num,file,line);
    return pvVar1;
  }
  if (num == 0) {
    CRYPTO_free(addr);
    return (void *)0x0;
  }
  pvVar1 = realloc(addr,num);
  return pvVar1;
}
