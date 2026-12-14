// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 check_step_valid、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：FUN_41961978
// 地址：0x41961978
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41961978(float param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  uVar1 = 1;
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_1c[4] = 'g';
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitemanimation.cpp"
    ;
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_10 = "bool check_step_valid(qreal, const char*)";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,"QGraphicsItemAnimation::%s: invalid step = %f",param_2,"default",
               (double)param_1);
    uVar1 = 0;
  }
  return uVar1;
}
