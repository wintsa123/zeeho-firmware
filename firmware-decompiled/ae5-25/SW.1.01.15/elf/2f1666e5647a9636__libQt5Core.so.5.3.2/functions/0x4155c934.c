// 功能：功能未能确认；函数体调用了 FUN_414dc7d4、FUN_414d7bbc。
// 名称：FUN_4155c934
// 地址：0x4155c934
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4155c934(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;

  local_14 = param_2;
  if ((*(int *)(*param_2 + 4) == 0) && (*(int *)(param_2[1] + 4) != 0)) {
    FUN_414dc7d4(&local_14,param_2 + 1,param_3,*(int *)(param_2[1] + 4),param_1);
    piVar1 = (int *)*param_2;
    *param_2 = (int)local_14;
    local_14 = piVar1;
    FUN_414d7bbc(&local_14);
  }
  *param_1 = *param_2;
  FUN_414d5462();
  return param_1;
}
