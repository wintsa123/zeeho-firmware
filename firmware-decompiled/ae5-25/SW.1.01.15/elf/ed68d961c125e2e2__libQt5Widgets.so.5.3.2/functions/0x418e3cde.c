// 功能：QMainWindow：添加 ToolBarBreak。
// 名称：addToolBarBreak
// 地址：0x418e3cde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::addToolBarBreak(Qt::ToolBarArea) */

void QMainWindow::addToolBarBreak(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint local_1c;
  undefined4 uStack_18;
  char *local_14;

  if ((param_2 < 9) && ((1 << (param_2 & 0xff) & 0x116U) != 0)) {
    local_1c = param_2;
    uStack_18 = param_3;
    local_14 = (char *)param_4;
    FUN_418e4c5a(*(undefined4 *)(*(int *)(param_1 + 4) + 0x100));
  }
  else {
    local_1c = 1;
    uStack_18 = 0x2c6;
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qmainwindow.cpp";
    QMessageLogger::warning
              ((char *)&local_1c,"%s: invalid \'area\' argument","QMainWindow::addToolBarBreak",
               "default",param_1);
  }
  return;
}
