// 功能：QDateTimeEdit：设置 CalendarWidget。
// 名称：setCalendarWidget
// 地址：0x418d05f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setCalendarWidget(QCalendarWidget*) */

void QDateTimeEdit::setCalendarWidget(QCalendarWidget *param_1)

{
  int in_r1;
  char *pcVar1;
  char local_1c [8];
  char *local_14;

  if (in_r1 == 0) {
    local_1c[4] = '\x05';
    local_1c[5] = '\x03';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar1 = "QDateTimeEdit::setCalendarWidget: Cannot set a null calendar widget";
  }
  else if (*(char *)(*(int *)(param_1 + 4) + 0x262) == '\0') {
    local_1c[4] = '\n';
    local_1c[5] = '\x03';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar1 = "QDateTimeEdit::setCalendarWidget: calendarPopup is set to false";
  }
  else {
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1c8) & 0x21f00) != 0) {
      FUN_418d04b4();
      return;
    }
    local_1c[4] = '\x0f';
    local_1c[5] = '\x03';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar1 = "QDateTimeEdit::setCalendarWidget: no date sections specified";
  }
  local_14 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qdatetimeedit.cpp";
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  QMessageLogger::warning(local_1c,pcVar1);
  return;
}
