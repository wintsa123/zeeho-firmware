// 功能：实现 grabWidget：处理相关业务逻辑；调用 QPixmap::grabWidget、QPixmap、QMessageLogger::warning、QWidget::grab、QMetaObject::invokeMethod，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：grabWidget
// 地址：0x41afae94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::grabWidget(QObject*, QRect const&) */

QPixmap * __thiscall QPixmap::grabWidget(QPixmap *this,QObject *param_1,QRect *param_2)

{
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  QPixmap(this);
  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\x0e';
  local_2c[5] = '\x04';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
  local_20 = "static QPixmap QPixmap::grabWidget(QObject*, const QRect&)";
  local_1c = "default";
  QMessageLogger::warning(local_2c,"QPixmap::grabWidget is deprecated, use QWidget::grab() instead")
  ;
  if (param_1 != (QObject *)0x0) {
    local_2c[0] = '\0';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '\0';
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    QMetaObject::invokeMethod
              (param_1,"grab",1,this,"QPixmap",param_2,"QRect",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  }
  return this;
}
