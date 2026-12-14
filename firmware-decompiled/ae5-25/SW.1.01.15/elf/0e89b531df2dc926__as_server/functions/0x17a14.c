// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017a14
// 地址：0x17a14
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00017a14(int param_1,char *param_2)

{
  int iVar1;
  char *__s1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0xd4);
  do {
    if (piVar2 == (int *)(param_1 + 0xd4)) {
      return 0;
    }
    iVar3 = piVar2[2];
    iVar1 = (**(code **)(**(int **)(iVar3 + 8) + 8))();
    if (iVar1 != 0) {
      __s1 = (char *)(**(code **)(**(int **)(iVar3 + 8) + 8))();
      iVar1 = strcmp(__s1,param_2);
      if (iVar1 == 0) {
        return iVar3;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
