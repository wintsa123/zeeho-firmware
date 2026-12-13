// 功能：功能未能确认；可见调用方 QWindowSystemInterfacePrivate::getWindowSystemEvent。
// 名称：FUN_41ada694
// 地址：0x41ada694
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ada694(int *param_1,int *param_2)

{
  FUN_41ada4ca(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
