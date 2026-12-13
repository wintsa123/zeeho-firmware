// 功能：功能未能确认；可见对 QMessageLogger::warning、QFont::QFont 的调用。
// 名称：fontInfo
// 地址：0x41b866d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::fontInfo() const */

void QPainter::fontInfo(void)

{
  QFontInfo *in_r0;
  int *in_r1;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*in_r1 + 0x58) == 0) {
    local_24 = 1;
    uStack_20 = 0x7f5;
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "QFontInfo QPainter::fontInfo() const";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QPainter::fontInfo: Painter not active");
    QFont::QFont((QFont *)&local_24);
    QFontInfo::QFontInfo(in_r0,(QFont *)&local_24);
    QFont::~QFont((QFont *)&local_24);
  }
  else {
    QFontInfo::QFontInfo(in_r0,(QFont *)(*(int *)(*in_r1 + 8) + 0x10));
  }
  return;
}
