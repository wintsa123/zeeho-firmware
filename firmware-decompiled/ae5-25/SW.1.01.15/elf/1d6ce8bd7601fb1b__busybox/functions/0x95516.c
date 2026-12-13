// 功能：功能未能确认；函数体调用了 FUN_000954ee。
// 名称：FUN_00095516
// 地址：0x95516
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_00095516(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  while ((piVar2 = (int *)*param_1, piVar2 != (int *)0x0 &&
         (iVar1 = FUN_000954ee(piVar2[2],param_2), iVar1 != 0))) {
    param_1 = piVar2;
  }
  return param_1;
}
