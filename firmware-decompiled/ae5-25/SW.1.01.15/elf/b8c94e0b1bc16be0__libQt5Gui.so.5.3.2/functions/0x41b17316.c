// 功能：功能未能确认；可见对 QString::indexOf 的调用。
// 名称：FUN_41b17316
// 地址：0x41b17316
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b17316(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = QString::indexOf(param_1,param_2,param_3,0,param_4,param_2);
  return iVar1 != -1;
}
