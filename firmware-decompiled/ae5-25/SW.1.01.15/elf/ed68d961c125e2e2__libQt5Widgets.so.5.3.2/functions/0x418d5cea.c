// 功能：功能未能确认；可见调用方 QDockWidget::event。
// 名称：FUN_418d5cea
// 地址：0x418d5cea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d5cea(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((*(int *)(param_2 + 0x2c) == 1) && (*(int *)(param_1 + 0x100) != 0)) &&
     (*(char *)(*(int *)(param_1 + 0x100) + 0x11) == '\0')) {
    FUN_418d5c20();
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
