// 功能：功能未能确认；可见调用方 QSortFilterProxyModel::fetchMore。
// 名称：FUN_4158af3c
// 地址：0x4158af3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4158af3c(int param_1,int *param_2)

{
  if ((*param_2 < 0) || (param_2[1] < 0)) {
    return false;
  }
  return param_2[3] == *(int *)(param_1 + 4);
}
