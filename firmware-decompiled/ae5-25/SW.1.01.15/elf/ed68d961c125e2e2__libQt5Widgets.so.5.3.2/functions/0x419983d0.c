// 功能：实现 thunk_FUN_41961978：处理相关业务逻辑；调用 check_step_valid、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：thunk_FUN_41961978
// 地址：0x419983d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_41961978(float param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char acStack_1c [8];
  char *pcStack_14;
  char *pcStack_10;
  char *pcStack_c;

  uVar1 = 1;
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    acStack_1c[4] = 'g';
    acStack_1c[5] = '\0';
    acStack_1c[6] = '\0';
    acStack_1c[7] = '\0';
    pcStack_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitemanimation.cpp"
    ;
    acStack_1c[0] = '\x01';
    acStack_1c[1] = '\0';
    acStack_1c[2] = '\0';
    acStack_1c[3] = '\0';
    pcStack_10 = "bool check_step_valid(qreal, const char*)";
    pcStack_c = "default";
    QMessageLogger::warning
              (acStack_1c,"QGraphicsItemAnimation::%s: invalid step = %f",param_2,"default",
               (double)param_1);
    uVar1 = 0;
  }
  return uVar1;
}
