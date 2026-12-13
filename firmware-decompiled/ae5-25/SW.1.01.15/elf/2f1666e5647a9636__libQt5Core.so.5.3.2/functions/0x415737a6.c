// 功能：功能未能确认；可见对 QString::mid 的调用。
// 名称：FUN_415737a6
// 地址：0x415737a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415737a6(int param_1,int param_2)

{
  FUN_4157376a(param_2);
  QString::mid(param_1,param_2);
  return param_1;
}
