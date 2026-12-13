// 功能：功能未能确认；函数体调用了 FUN_41892a76、FUN_4189290c。
// 名称：FUN_418e7104
// 地址：0x418e7104
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418e7104(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;
  undefined4 uStack_10;

  if (*param_1 != *param_2) {
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_41892a76(&local_14);
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar1;
    FUN_4189290c(&local_14);
  }
  return param_1;
}
