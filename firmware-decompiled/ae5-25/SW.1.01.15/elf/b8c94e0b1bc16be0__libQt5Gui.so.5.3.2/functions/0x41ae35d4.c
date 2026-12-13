// 功能：功能未能确认；可见调用方 QGuiApplicationPrivate::reportGeometryChange。
// 名称：FUN_41ae35d4
// 地址：0x41ae35d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41ae35d4(int *param_1,int *param_2)

{
  if (((*param_1 == *param_2) && (param_1[2] == param_2[2])) && (param_1[1] == param_2[1])) {
    return param_1[3] != param_2[3];
  }
  return true;
}
