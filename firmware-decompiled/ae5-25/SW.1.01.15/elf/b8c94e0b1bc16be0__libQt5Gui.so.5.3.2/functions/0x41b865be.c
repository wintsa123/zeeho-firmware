// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：beginNativePainting
// 地址：0x41b865be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::beginNativePainting() */

void QPainter::beginNativePainting(void)

{
  int *in_r0;
  int *piVar1;
  char local_1c [8];
  char *local_14;

  if (*(int *)(*in_r0 + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x47;
    local_1c[5] = '\a';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    QMessageLogger::warning(local_1c,"QPainter::beginNativePainting: Painter not active");
  }
  else {
    piVar1 = *(int **)(*in_r0 + 0x60);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))();
    }
  }
  return;
}
