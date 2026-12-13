// 功能：功能未能确认；可见调用方 QImage::copy。
// 名称：FUN_41af5406
// 地址：0x41af5406
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41af5406(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;
  undefined4 uStack_10;

  if (*param_2 != *param_1) {
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_41af53a2(&local_14);
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar1;
    FUN_41af537c(&local_14);
  }
  return param_1;
}
