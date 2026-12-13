// 功能：QPainter：设置 Redirected。
// 名称：setRedirected
// 地址：0x41b876d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setRedirected(QPaintDevice const*, QPaintDevice*, QPoint const&) */

void QPainter::setRedirected(QPaintDevice *param_1,QPaintDevice *param_2,QPoint *param_3)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x74;
  local_1c[5] = '\x1c';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
  QMessageLogger::warning
            (local_1c,
             "QPainter::setRedirected(): ignoring call to deprecated function, use QWidget::render() instead"
             ,1,"default",param_1);
  return;
}
