// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、free、mempcpy、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41de7a6c
// 地址：0x41de7a6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41de7a6c(char *param_1,undefined4 *param_2,int param_3)

{
  size_t __n;
  size_t sVar1;
  void *__dest;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char *__s;

  __n = strlen(param_1);
  if (__n == 1) {
    __n = (size_t)(*param_1 != '/');
  }
  if (param_3 != 0) {
    iVar3 = 0;
    puVar4 = param_2 + -1;
    do {
      puVar4 = puVar4 + 1;
      __s = (char *)*puVar4;
      sVar1 = strlen(__s);
      __dest = malloc(sVar1 + 1 + __n + 1);
      if (__dest == (void *)0x0) {
        if (iVar3 != 0) {
          puVar4 = param_2 + iVar3;
          do {
            puVar4 = puVar4 + -1;
            free((void *)*puVar4);
          } while (param_2 != puVar4);
        }
        return 1;
      }
      puVar2 = mempcpy(__dest,param_1,__n);
      iVar3 = iVar3 + 1;
      *puVar2 = 0x2f;
      memcpy(puVar2 + 1,__s,sVar1 + 1);
      free(__s);
      *puVar4 = __dest;
    } while (param_3 != iVar3);
  }
  return 0;
}
