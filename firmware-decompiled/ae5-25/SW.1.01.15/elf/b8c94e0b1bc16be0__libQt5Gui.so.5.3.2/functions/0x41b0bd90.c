// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_41b0bd90
// 地址：0x41b0bd90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b0bd90(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    FUN_41aefe48(param_2);
  }
  return param_1;
}
