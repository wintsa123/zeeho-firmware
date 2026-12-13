// 功能：功能未能确认；可见调用方 QComboBox::setItemText。
// 名称：FUN_418cd85a
// 地址：0x418cd85a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418cd85a(int *param_1)

{
  if ((*param_1 < 0) || (param_1[1] < 0)) {
    return false;
  }
  return param_1[3] != 0;
}
