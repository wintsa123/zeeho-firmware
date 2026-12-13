// 功能：功能未能确认；可见调用方 QImageReader::read。
// 名称：FUN_41af9584
// 地址：0x41af9584
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41af9584(int *param_1)

{
  if (param_1[2] < *param_1) {
    return false;
  }
  return param_1[1] <= param_1[3];
}
