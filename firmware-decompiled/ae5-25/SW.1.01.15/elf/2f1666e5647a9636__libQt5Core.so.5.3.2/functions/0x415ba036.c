// 功能：功能未能确认；可见调用方 QTimerInfoList::timeChanged。
// 名称：FUN_415ba036
// 地址：0x415ba036
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415ba036(int *param_1,int *param_2)

{
  if (*param_1 < *param_2) {
    return true;
  }
  if (*param_1 == *param_2) {
    return param_1[1] < param_2[1];
  }
  return false;
}
