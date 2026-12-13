// 功能：功能未能确认；可见调用方 QTabBar::moveTab。
// 名称：FUN_418faa76
// 地址：0x418faa76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418faa76(int *param_1,int param_2)

{
  FUN_418faa68();
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
