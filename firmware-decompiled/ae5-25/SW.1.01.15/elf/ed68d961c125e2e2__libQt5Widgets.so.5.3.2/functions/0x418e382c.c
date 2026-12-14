// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 checkDockWidgetArea、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：FUN_418e382c
// 地址：0x418e382c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e382c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if ((param_1 < 9) && ((1 << (param_1 & 0xff) & 0x116U) != 0)) {
    uVar1 = 1;
  }
  else {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x25;
    local_1c[5] = '\x03';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qmainwindow.cpp";
    local_10 = "bool checkDockWidgetArea(Qt::DockWidgetArea, const char*)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"%s: invalid \'area\' argument",param_2);
    uVar1 = 0;
  }
  return uVar1;
}
