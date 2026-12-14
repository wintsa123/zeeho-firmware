// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003d7a4、LAB_000132b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001329c
// 地址：0x1329c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

char * FUN_0001329c(int param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if (param_1 == 0) {
    return (char *)0x0;
  }
  if (DAT_0003d7a4 == 0) {
    return (char *)0x0;
  }
  piVar5 = (int *)(DAT_0003d7a4 + *param_3 * 4);
LAB_000132b4:
  do {
    piVar4 = piVar5;
    piVar5 = piVar4 + 1;
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      return (char *)0x0;
    }
    iVar2 = 0;
    while (iVar2 != param_2) {
      pcVar1 = (char *)(iVar3 + iVar2);
      if ((*pcVar1 == '\0') || (iVar2 = iVar2 + 1, *(char *)(param_1 + iVar2 + -1) != *pcVar1))
      goto LAB_000132b4;
    }
    if (*(char *)(iVar3 + iVar2) == '=') {
      *param_3 = (int)piVar4 - DAT_0003d7a4 >> 2;
      return (char *)(iVar3 + iVar2) + 1;
    }
  } while( true );
}
