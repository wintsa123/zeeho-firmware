// 功能：功能未能确认；可见对 abort、memcpy 的调用。
// 名称：FUN_420d9ac4
// 地址：0x420d9ac4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void * FUN_420d9ac4(size_t *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *__s;
  uint uVar3;
  size_t __n;

  uVar3 = param_1[1];
  __n = *param_1;
  if (uVar3 < 5) {
    pvVar1 = malloc(__n + 4);
    if (pvVar1 == (void *)0x0) {
LAB_420d9b1a:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = (void *)param_1[3];
    __s = (void *)((int)pvVar1 + 4);
    *(void **)pvVar1 = pvVar1;
  }
  else {
    pvVar2 = malloc(uVar3 + __n + 3);
    if (pvVar2 == (void *)0x0) goto LAB_420d9b1a;
    __s = (void *)(uVar3 + 3 + (int)pvVar2 & -uVar3);
    *(void **)((int)__s + -4) = pvVar2;
    pvVar2 = (void *)param_1[3];
  }
  if (pvVar2 == (void *)0x0) {
    pvVar2 = memset(__s,0,__n);
    return pvVar2;
  }
  pvVar2 = memcpy(__s,pvVar2,__n);
  return pvVar2;
}
