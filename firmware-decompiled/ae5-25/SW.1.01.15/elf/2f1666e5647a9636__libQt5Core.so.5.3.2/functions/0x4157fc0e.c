// 功能：功能未能确认；可见调用方 QPersistentModelIndex::isValid。
// 名称：FUN_4157fc0e
// 地址：0x4157fc0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4157fc0e(int *param_1)

{
  if ((*param_1 < 0) || (param_1[1] < 0)) {
    return false;
  }
  return param_1[3] != 0;
}
