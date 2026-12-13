// 功能：功能未能确认；检查条件 param_1[4] == 0。
// 名称：FUN_0007c434
// 地址：0x7c434
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c434(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[4] == 0) {
    iVar1 = param_1[1] - *param_1;
  }
  else {
    iVar1 = (param_1[1] + param_1[2]) - *param_1;
  }
  return iVar1;
}
