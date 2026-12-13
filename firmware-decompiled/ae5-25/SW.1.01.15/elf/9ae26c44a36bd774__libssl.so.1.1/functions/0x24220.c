// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00024220
// 地址：0x24220
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002424e) */

void * FUN_00024220(int *param_1,void *param_2)

{
  int iVar1;
  void *__s1;
  void *pvVar2;

  pvVar2 = (void *)*param_1;
  if ((void *)*param_1 == (void *)0x0) {
    return (void *)0x0;
  }
  do {
    __s1 = pvVar2;
    pvVar2 = *(void **)((int)__s1 + 0xc);
    if (pvVar2 == (void *)0x0) {
      iVar1 = memcmp(__s1,param_2,8);
      if (iVar1 == 0) {
        return __s1;
      }
      return (void *)0x0;
    }
    iVar1 = memcmp(__s1,param_2,8);
  } while (iVar1 != 0);
  return __s1;
}
