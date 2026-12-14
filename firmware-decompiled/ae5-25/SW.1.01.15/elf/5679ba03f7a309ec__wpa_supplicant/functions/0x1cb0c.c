// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、free、strdup，操作全局量 DAT_000ef03c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cb0c
// 地址：0x1cb0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0001cb0c(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  void *__ptr;
  char *__ptr_00;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  bVar2 = false;
  if ((param_2 != 0) && (bVar2 = false, *(int *)(param_1 + 0x2c4) != 0)) {
    bVar2 = true;
  }
  __ptr = (void *)FUN_000252ba(0x4b4);
  if (__ptr != (void *)0x0) {
    puVar4 = &DAT_000ef03c;
    iVar6 = 0;
    iVar5 = 0;
    do {
      if (((puVar4[7] == 0) || (bVar2)) &&
         (__ptr_00 = (char *)(*(code *)puVar4[2])(puVar4,param_1), __ptr_00 != (char *)0x0)) {
        if (*__ptr_00 == '\0') {
          free(__ptr_00);
        }
        else {
          pcVar3 = strdup((char *)*puVar4);
          if (pcVar3 == (char *)0x0) {
            puVar4 = (undefined4 *)((int)__ptr + -4);
            free(__ptr_00);
            while( true ) {
              puVar4 = puVar4 + 1;
              if ((void *)*puVar4 == (void *)0x0) break;
              free((void *)*puVar4);
            }
            free(__ptr);
            return (void *)0x0;
          }
          iVar1 = iVar6 * 8;
          *(char **)((int)__ptr + iVar6 * 8) = pcVar3;
          iVar6 = iVar6 + 1;
          *(char **)((int)__ptr + iVar1 + 4) = __ptr_00;
        }
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 8;
    } while (iVar5 != 0x96);
  }
  return __ptr;
}
