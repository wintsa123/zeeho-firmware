// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00012550，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021084
// 地址：0x21084
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00021084(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_3 != 0) {
    piVar3 = (int *)(param_1 + -4);
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0) {
        return -*param_2;
      }
      iVar1 = thunk_FUN_00012550();
      iVar2 = thunk_FUN_00012550(*param_2);
      if (iVar1 != iVar2) {
        return iVar1 - iVar2;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return 0;
}
