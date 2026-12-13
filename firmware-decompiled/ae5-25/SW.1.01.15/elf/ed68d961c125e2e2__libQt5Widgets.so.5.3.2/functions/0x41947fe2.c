// 功能：功能未能确认；可见调用方 QDirModel::setData。
// 名称：FUN_41947fe2
// 地址：0x41947fe2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41947fe2(int param_1,int *param_2)

{
  if ((*param_2 < 0) || (param_2[1] < 0)) {
    return false;
  }
  return param_2[3] == *(int *)(param_1 + 4);
}
