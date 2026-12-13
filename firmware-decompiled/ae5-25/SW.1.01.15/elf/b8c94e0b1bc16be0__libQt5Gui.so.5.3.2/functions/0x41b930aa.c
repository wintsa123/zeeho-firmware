// 功能：功能未能确认；可见调用方 qt_find_ellipse_coords。
// 名称：FUN_41b930aa
// 地址：0x41b930aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b930aa(int param_1)

{
  if (*(float *)(param_1 + 8) == 0.0) {
    return *(float *)(param_1 + 0xc) == 0.0;
  }
  return false;
}
