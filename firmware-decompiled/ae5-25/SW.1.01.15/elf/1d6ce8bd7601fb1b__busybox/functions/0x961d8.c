// 功能：功能未能确认；函数体调用了 FUN_00097a30。
// 名称：FUN_000961d8
// 地址：0x961d8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000961d8(int *param_1,undefined4 param_2)

{
  char *pcVar1;

  while ((param_1 != (int *)0x0 &&
         ((pcVar1 = (char *)FUN_00097a30(param_1[1],param_2), pcVar1 == (char *)0x0 ||
          (*pcVar1 != '='))))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}
