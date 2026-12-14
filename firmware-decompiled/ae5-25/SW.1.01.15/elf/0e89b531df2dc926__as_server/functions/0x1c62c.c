// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c62c
// 地址：0x1c62c
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_0001c62c(int param_1,char *param_2)

{
  int iVar1;
  char *__s1;
  int *piVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x74);
  do {
    if (piVar3 == (int *)(param_1 + 0x74)) {
      return (int *)0x0;
    }
    piVar2 = (int *)piVar3[2];
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    if (iVar1 != 0) {
      __s1 = (char *)(**(code **)(*piVar2 + 8))(piVar2);
      iVar1 = strcmp(__s1,param_2);
      if (iVar1 == 0) {
        return piVar2;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
