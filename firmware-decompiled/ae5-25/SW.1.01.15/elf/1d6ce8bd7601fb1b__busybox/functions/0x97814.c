// 功能：功能未能确认；函数体调用了 FUN_0008b8ec。
// 名称：FUN_00097814
// 地址：0x97814
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097814(int *param_1,undefined4 param_2)

{
  int iVar1;

  while ((param_1 != (int *)0x0 && (iVar1 = FUN_0008b8ec(param_1[1],param_2), iVar1 != 0))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}
