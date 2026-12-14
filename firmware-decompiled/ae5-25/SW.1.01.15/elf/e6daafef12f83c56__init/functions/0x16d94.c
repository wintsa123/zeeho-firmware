// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、strlen、strncmp、setegid、chown，使用字符串 "add"，并访问全局量 DAT_0002c4f4，根据条件分支处理。
// 名称：FUN_00016d94
// 地址：0x16d94
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00016d94(char *param_1,char *param_2,void *param_3)

{
  int iVar1;
  __gid_t __gid;
  size_t __n;
  undefined4 *puVar2;
  int *piVar3;
  __uid_t __owner;
  char *__s2;

  iVar1 = strcmp(param_1,"add");
  if (iVar1 == 0) {
    for (puVar2 = DAT_0002c4f4; puVar2 != &DAT_0002c4f0; puVar2 = (undefined4 *)puVar2[1]) {
      __s2 = (char *)puVar2[-6];
      if (*(short *)(puVar2 + -1) == 0) {
        iVar1 = strcmp(param_2,__s2);
      }
      else {
        __n = strlen(__s2);
        iVar1 = strncmp(param_2,__s2,__n);
      }
      if (iVar1 == 0) {
        __owner = puVar2[-3];
        __gid = puVar2[-2];
        goto LAB_00016e00;
      }
    }
    __gid = 0;
    __owner = 0;
LAB_00016e00:
    setegid(__gid);
    chown(param_2,__owner,0xffffffff);
    setegid(0);
    if (param_3 != (void *)0x0) {
      piVar3 = (int *)((int)param_3 + -4);
      while (piVar3 = piVar3 + 1, *piVar3 != 0) {
        FUN_000153f8(param_2);
      }
    }
  }
  iVar1 = strcmp(param_1,"remove");
  if (iVar1 == 0) {
    if (param_3 != (void *)0x0) {
      piVar3 = (int *)((int)param_3 + -4);
      while (piVar3 = piVar3 + 1, *piVar3 != 0) {
        FUN_000150dc(param_2);
      }
    }
    unlink(param_2);
  }
  if (param_3 == (void *)0x0) {
    return;
  }
  puVar2 = (undefined4 *)((int)param_3 + -4);
  while( true ) {
    puVar2 = puVar2 + 1;
    if ((void *)*puVar2 == (void *)0x0) break;
    free((void *)*puVar2);
  }
  free(param_3);
  return;
}
