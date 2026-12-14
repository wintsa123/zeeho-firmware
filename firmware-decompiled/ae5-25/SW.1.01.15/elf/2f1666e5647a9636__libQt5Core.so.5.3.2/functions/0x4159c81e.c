// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159c804、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4159c81e
// 地址：0x4159c81e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159c81e(int *param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  int *piVar2;

  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    __s1 = (char *)FUN_4159c804(param_1,0);
    iVar1 = strcmp(__s1,param_2);
    if (iVar1 == 0) break;
    if (param_1[4] != 0) {
      piVar2 = (int *)(param_1[4] + -4);
      while( true ) {
        piVar2 = piVar2 + 1;
        if (*piVar2 == 0) break;
        iVar1 = FUN_4159c81e(*piVar2,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}
