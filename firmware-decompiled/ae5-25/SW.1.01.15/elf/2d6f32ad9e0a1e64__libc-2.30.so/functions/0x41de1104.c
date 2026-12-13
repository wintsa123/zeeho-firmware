// 功能：功能未能确认；可见分配清零的内存、计算字符串长度的操作。
// 名称：FUN_41de1104
// 地址：0x41de1104
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41de1104(int param_1)

{
  void *pvVar1;
  size_t sVar2;
  char *__s;
  void *pvVar3;
  undefined4 *puVar4;

  pvVar3 = *(void **)(param_1 + 0x14);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = calloc(0x1c,1);
    *(void **)(param_1 + 0x14) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0x41de1419;
  }
  else if (*(int *)((int)pvVar3 + 0x14) != 0) {
    return;
  }
  __s = *(char **)(param_1 + 0xe0);
  *(undefined4 *)((int)pvVar3 + 0x14) = 1;
  if (__s != (char *)0x0) {
    pvVar1 = malloc(400);
    *(void **)((int)pvVar3 + 0xc) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      puVar4 = (undefined4 *)((int)pvVar1 + -4);
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = __s;
        sVar2 = strlen(__s);
        __s = __s + sVar2 + 1;
      } while (puVar4 != (undefined4 *)((int)pvVar1 + 0x18c));
      return;
    }
  }
  return;
}
