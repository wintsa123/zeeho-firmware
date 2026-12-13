// 功能：功能未能确认；函数体调用了 FUN_0008603c。
// 名称：FUN_0009659a
// 地址：0x9659a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009659a(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_0008603c();
  }
  *param_1 = 0;
  return;
}
