// 功能：QWidget：绘制 Engine。
// 名称：paintEngine
// 地址：0x41893248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::paintEngine() const */

undefined4 __thiscall QWidget::paintEngine(QWidget *this)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '\x13';
  local_1c[5] = '\x04';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget_qpa.cpp";
  QMessageLogger::warning
            (local_1c,"QWidget::paintEngine: Should no longer be called",1,"default",this);
  return 0;
}
