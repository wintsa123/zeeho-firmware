// 功能：功能未能确认；可见调用方 QRect::contains。
// 名称：FUN_41506098
// 地址：0x41506098
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41506098(int *param_1)

{
  if (param_1[2] == *param_1 + -1) {
    return param_1[1] + -1 == param_1[3];
  }
  return false;
}
