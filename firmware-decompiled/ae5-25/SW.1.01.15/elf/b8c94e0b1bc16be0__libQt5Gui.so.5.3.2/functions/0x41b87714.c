// 功能：实现 restoreRedirected：处理相关业务逻辑；调用 QPainter::restoreRedirected、QMessageLogger::warning、QWidget::render，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，返回处理结果。
// 名称：restoreRedirected
// 地址：0x41b87714
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::restoreRedirected(QPaintDevice const*) */

void QPainter::restoreRedirected(QPaintDevice *param_1)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x5d;
  local_1c[5] = '\x1c';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
  QMessageLogger::warning
            (local_1c,
             "QPainter::restoreRedirected(): ignoring call to deprecated function, use QWidget::render() instead"
             ,1,"default",param_1);
  return;
}
