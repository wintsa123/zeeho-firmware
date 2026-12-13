// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0002e05a
// 地址：0x2e05a
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0002e05a(int *param_1,int param_2)

{
  int iVar1;

  if (param_1[2] < param_2) {
    iVar1 = FUN_0002deae(param_1,param_2);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    if (*param_1 != 0) {
      FUN_0002a054(*param_1);
    }
    *param_1 = iVar1;
    param_1[2] = param_2;
  }
  return param_1;
}
