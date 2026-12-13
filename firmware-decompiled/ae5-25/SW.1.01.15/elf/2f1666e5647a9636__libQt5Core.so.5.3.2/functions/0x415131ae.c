// 功能：功能未能确认；可见调用方 QtPrivate::QStringList_replaceInStrings。
// 名称：FUN_415131ae
// 地址：0x415131ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415131ae(int *param_1,int param_2)

{
  FUN_414f58b6();
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
