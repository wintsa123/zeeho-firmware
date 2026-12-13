// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// 名称：FUN_000185a0
// 地址：0x185a0
// 组件：init
// 反编译器：Ghidra 12.2

void * FUN_000185a0(char *param_1)

{
  int *piVar1;
  size_t __n;
  int iVar2;
  void *__s2;
  int iVar3;
  uint *puVar4;

  piVar1 = DAT_0005dbbc;
  __n = strlen(param_1);
  iVar3 = *piVar1;
  puVar4 = (uint *)(piVar1 + 4);
  if (__n - 1 < 0x3f) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (__n == *puVar4 >> 0x18) {
        __s2 = (void *)((*puVar4 & 0xffffff) + (int)piVar1);
        iVar2 = memcmp(param_1,__s2,__n);
        if (iVar2 == 0) {
          return __s2;
        }
      }
      puVar4 = puVar4 + 1;
    }
  }
  return (void *)0x0;
}
