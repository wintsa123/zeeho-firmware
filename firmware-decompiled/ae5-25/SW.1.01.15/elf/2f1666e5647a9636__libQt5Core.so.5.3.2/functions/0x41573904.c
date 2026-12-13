// 功能：功能未能确认；可见对 QString::mid 的调用。
// 名称：FUN_41573904
// 地址：0x41573904
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41573904(int param_1,int param_2)

{
  FUN_415737fc(param_2);
  QString::mid(param_1,param_2);
  return param_1;
}
