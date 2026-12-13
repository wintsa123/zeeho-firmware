// 功能：QMainWindow：设置 Corner。
// 名称：setCorner
// 地址：0x418e3c64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setCorner(Qt::Corner, Qt::DockWidgetArea) */

void QMainWindow::setCorner(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 local_1c;
  int iStack_18;
  char *local_14;

  switch(param_2) {
  case 0:
    bVar1 = param_3 == 4;
    break;
  case 1:
    bVar1 = param_3 == 4;
    goto LAB_418e3c88;
  case 2:
    bVar1 = param_3 == 8;
    break;
  case 3:
    bVar1 = param_3 == 8;
LAB_418e3c88:
    if (bVar1) goto LAB_418e3c7a;
    bVar1 = param_3 == 2;
    goto LAB_418e3c78;
  default:
    goto switchD_418e3c6a_default;
  }
  if (!bVar1) {
    bVar1 = param_3 == 1;
LAB_418e3c78:
    if (!bVar1) {
switchD_418e3c6a_default:
      local_1c = 1;
      iStack_18 = 0x2aa;
      local_14 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qmainwindow.cpp";
      QMessageLogger::warning
                ((char *)&local_1c,"QMainWindow::setCorner(): \'area\' is not valid for \'corner\'",
                 1,"default",param_1);
      return;
    }
  }
LAB_418e3c7a:
  local_1c = param_2;
  iStack_18 = param_3;
  local_14 = (char *)param_4;
  FUN_418e4ece(*(undefined4 *)(*(int *)(param_1 + 4) + 0x100));
  return;
}
