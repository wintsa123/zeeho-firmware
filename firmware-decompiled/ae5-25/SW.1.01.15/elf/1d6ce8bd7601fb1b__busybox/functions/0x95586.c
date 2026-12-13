// 功能：功能未能确认；函数体调用了 FUN_0008603c。
// 名称：FUN_00095586
// 地址：0x95586
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095586(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 + -1 < 0) {
    FUN_0008603c();
    return;
  }
  *param_1 = *param_1 + -1;
  return;
}
