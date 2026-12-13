// 功能：功能未能确认；检查条件 *param_1 == 1。
// 名称：FUN_00091df6
// 地址：0x91df6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091df6(int *param_1)

{
  if (*param_1 == 1) {
    FUN_0008603c(param_1[2]);
  }
  FUN_0008603c(param_1);
  return;
}
