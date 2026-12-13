// 功能：功能未能确认；可见将 0 写入 DAT_001dc0b4 的操作。
// 名称：CRYPTO_malloc
// 地址：0x1167d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_malloc(int num,char *file,int line)

{
  void *pvVar1;

  if (DAT_001dc0bc != (code *)0x0 && DAT_001dc0bc != CRYPTO_malloc + 1) {
                    /* WARNING: Could not recover jumptable at 0x00116808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar1 = (void *)(*DAT_001dc0bc)();
    return pvVar1;
  }
  if (num == 0) {
    return (void *)0x0;
  }
  if (DAT_001dc0b4 != 0) {
    DAT_001dc0b4 = 0;
  }
  pvVar1 = malloc(num);
  return pvVar1;
}
