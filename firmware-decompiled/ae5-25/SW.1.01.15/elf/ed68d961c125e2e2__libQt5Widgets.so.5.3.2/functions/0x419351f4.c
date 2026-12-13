// 功能：功能未能确认；可见调用方 QListView::visualRegionForSelection。
// 名称：FUN_419351f4
// 地址：0x419351f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419351f4(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
