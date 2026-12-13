// 功能：功能未能确认；可见调用方 qt_safe_select。
// 名称：FUN_415b87e8
// 地址：0x415b87e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b87e8(int *param_1)

{
  while (999999999 < param_1[1]) {
    param_1[1] = param_1[1] + -1000000000;
    *param_1 = *param_1 + 1;
  }
  while (param_1[1] < 0) {
    param_1[1] = param_1[1] + 1000000000;
    *param_1 = *param_1 + -1;
  }
  return;
}
