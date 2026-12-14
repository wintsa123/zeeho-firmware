// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008fa20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000904c0
// 地址：0x904c0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000904c0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_14;

  local_14 = param_2;
  for (iVar2 = param_3; iVar2 != 0; iVar2 = iVar2 + -1) {
    param_2 = FUN_0008fa20(&local_14,param_2);
    if (local_14 == -1) {
      return -1;
    }
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      piVar1 = param_1 + 1;
      *param_1 = local_14;
    }
    if (local_14 == 0) break;
    param_1 = piVar1;
  }
  return param_3 - iVar2;
}
