// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，根据条件分支处理，返回处理结果。
// 名称：FUN_0009546c
// 地址：0x9546c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009546c(int *param_1)

{
  int *piVar1;

  if (param_1[3] << 0x1f < 0) {
    param_1[3] = param_1[3] | 2;
    piVar1 = param_1;
  }
  else {
    piVar1 = (int *)*param_1;
    FUN_0008603c(param_1[1]);
    FUN_0008603c(param_1[2]);
    FUN_0008603c(param_1);
  }
  return (int)piVar1;
}
