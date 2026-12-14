// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、execve，使用字符串 "/bin/sh"，并访问全局量 LAB_41de51de，根据条件分支处理。
// 名称：FUN_41de5198
// 地址：0x41de5198
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41de5198(undefined4 param_1,int *param_2,char **param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char **__argv;
  char *apcStack_28 [2];
  undefined4 local_20;
  undefined4 local_1c;

  if (*param_2 != 0) {
    iVar2 = 0;
    piVar3 = param_2;
    do {
      iVar1 = iVar2;
      piVar3 = piVar3 + 1;
      iVar2 = iVar1 + 1;
    } while (*piVar3 != 0);
    if (iVar2 != 1) {
      iVar1 = -(iVar1 * 4 + 0x13U & 0xfffffff8);
      __argv = (char **)((int)apcStack_28 + iVar1);
      *(char **)((int)apcStack_28 + iVar1) = "/bin/sh";
      *(undefined4 *)((int)apcStack_28 + iVar1 + 4) = param_1;
      memcpy((void *)((int)apcStack_28 + iVar1 + 8),param_2 + 1,iVar2 * 4);
      goto LAB_41de51de;
    }
  }
  __argv = apcStack_28 + 1;
  local_1c = 0;
  apcStack_28[1] = "/bin/sh";
  local_20 = param_1;
LAB_41de51de:
  execve("/bin/sh",__argv,param_3);
  return;
}
