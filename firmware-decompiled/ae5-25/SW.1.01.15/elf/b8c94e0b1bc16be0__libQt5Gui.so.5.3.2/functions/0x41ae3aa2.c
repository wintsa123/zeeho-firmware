// 功能：功能未能确认；可见调用方 QGuiApplication::modalWindow。
// 名称：FUN_41ae3aa2
// 地址：0x41ae3aa2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae3aa2(int *param_1,int *param_2)

{
  FUN_41ae3a58(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
