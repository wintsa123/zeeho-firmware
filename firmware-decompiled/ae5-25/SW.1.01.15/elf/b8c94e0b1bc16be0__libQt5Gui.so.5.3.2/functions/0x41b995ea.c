// 功能：功能未能确认；可见调用方 QPen::setDashPattern。
// 名称：FUN_41b995ea
// 地址：0x41b995ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b995ea(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;
  undefined4 uStack_10;

  if (*param_2 != *param_1) {
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_41b7c9a4(&local_14);
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar1;
    FUN_41b7ca10(&local_14);
  }
  return param_1;
}
