// 功能：功能未能确认；可见调用方 QGuiApplicationPrivate::processGeometryChangeEvent。
// 名称：FUN_41ae3b90
// 地址：0x41ae3b90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41ae3b90(int *param_1)

{
  if ((*param_1 == 0) || (*(int *)(*param_1 + 4) == 0)) {
    return true;
  }
  return param_1[1] == 0;
}
