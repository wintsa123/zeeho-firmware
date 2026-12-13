// 功能：功能未能确认；可见调用方 QStandardItemModel::insertRows。
// 名称：FUN_41bbd9b6
// 地址：0x41bbd9b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41bbd9b6(int *param_1)

{
  if ((*param_1 < 0) || (param_1[1] < 0)) {
    return false;
  }
  return param_1[3] != 0;
}
