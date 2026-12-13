// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex 的调用。
// 名称：FUN_418c81a4
// 地址：0x418c81a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c81a4(undefined4 param_1,int param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;

  QAbstractItemView::currentIndex();
  FUN_418c4530(param_1,*(undefined4 *)(param_2 + 0x100),local_20,uStack_1c);
  return param_1;
}
