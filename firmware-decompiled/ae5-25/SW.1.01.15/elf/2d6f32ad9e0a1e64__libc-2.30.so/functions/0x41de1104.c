// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、malloc、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
