// 功能：QAbstractScrollArea：设置 VerticalScrollBar。
// 名称：setVerticalScrollBar
// 地址：0x419057ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::setVerticalScrollBar(QScrollBar*) */

void QAbstractScrollArea::setVerticalScrollBar(QScrollBar *param_1)

{
  int in_r1;
  undefined4 in_r3;
  char local_1c [8];
  char *local_14;

  if (in_r1 == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x34;
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qabstractscrollarea.cpp";
    QMessageLogger::warning
              (local_1c,"QAbstractScrollArea::setVerticalScrollBar: Cannot set a null scroll bar");
  }
  else {
    QAbstractScrollAreaPrivate::replaceScrollBar
              (*(QAbstractScrollAreaPrivate **)(param_1 + 4),in_r1,2,in_r3,param_1);
  }
  return;
}
