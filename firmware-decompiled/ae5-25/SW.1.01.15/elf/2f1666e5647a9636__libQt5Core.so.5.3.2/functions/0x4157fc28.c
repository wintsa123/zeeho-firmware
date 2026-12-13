// 功能：功能未能确认；可见调用方 QAbstractItemModelPrivate::allowMove。
// 名称：FUN_4157fc28
// 地址：0x4157fc28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4157fc28(int *param_1,int *param_2)

{
  if (((*param_2 == *param_1) && (param_2[2] == param_1[2])) && (param_2[1] == param_1[1])) {
    return param_2[3] == param_1[3];
  }
  return false;
}
