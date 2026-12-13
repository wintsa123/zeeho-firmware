// 功能：功能未能确认；可见调用方 QToolBar::event。
// 名称：FUN_41900eca
// 地址：0x41900eca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41900eca(int param_1)

{
  bool bVar1;

  bVar1 = *(int *)(param_1 + 0x120) != 0;
  if (bVar1) {
    FUN_41900e64();
  }
  return bVar1;
}
