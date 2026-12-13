// 功能：功能未能确认；可见调用方 QObjectCleanupHandler::clear。
// 名称：FUN_415af1c0
// 地址：0x415af1c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415af1c0(int *param_1,int *param_2)

{
  FUN_415aeaf2(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
