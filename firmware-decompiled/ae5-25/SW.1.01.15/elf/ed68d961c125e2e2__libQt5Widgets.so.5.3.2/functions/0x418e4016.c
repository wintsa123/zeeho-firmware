// 功能：功能未能确认；函数体调用了 FUN_418e382c。
// 名称：tabPosition
// 地址：0x418e4016
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::tabPosition(Qt::DockWidgetArea) const */

undefined4 QMainWindow::tabPosition(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_418e382c(param_2,"QMainWindow::tabPosition",param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 1;
  }
  if (param_2 - 1U < 8) {
    uVar2 = (uint)(byte)(&DAT_419a816f)[param_2];
  }
  else {
    uVar2 = 4;
  }
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x100) + uVar2 * 4 + 0x3b4);
}
