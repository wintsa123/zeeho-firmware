// 功能：功能未能确认；函数体调用了 FUN_4194f7f8、FUN_4194f66c。
// 名称：FUN_4194f85e
// 地址：0x4194f85e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4194f85e(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;
  undefined4 uStack_10;

  if (*param_2 != *param_1) {
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_4194f7f8(&local_14);
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar1;
    FUN_4194f66c(&local_14);
  }
  return param_1;
}
