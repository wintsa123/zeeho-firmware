// 功能：功能未能确认；函数体调用了 FUN_0008603c。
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
