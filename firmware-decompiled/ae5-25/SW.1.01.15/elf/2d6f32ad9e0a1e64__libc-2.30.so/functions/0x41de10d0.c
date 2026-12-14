// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41de0e74，操作全局量 LAB_41de10ee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41de10d0
// 地址：0x41de10d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41de10d0(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0x14);
  if (piVar1 == (int *)0x0) {
    if (*(int *)(param_2 + 0xec) == 0) {
      return 0;
    }
  }
  else if ((piVar1[2] != 0) || (*(int *)(param_2 + 0xec) == 0)) goto LAB_41de10ee;
  FUN_41de0e74(param_2);
  piVar1 = *(int **)(param_2 + 0x14);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
LAB_41de10ee:
  return param_1 * 0x34 + *piVar1;
}
