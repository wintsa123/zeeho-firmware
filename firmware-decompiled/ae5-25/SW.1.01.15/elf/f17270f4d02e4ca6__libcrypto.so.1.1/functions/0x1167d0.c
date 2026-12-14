// 功能：实现 CRYPTO_malloc：初始化、分配或创建对象并建立所需关联；调用 malloc，操作全局量 DAT_001dc0bc、DAT_001dc0b4，根据条件分支处理，返回处理结果。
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
