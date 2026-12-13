// 功能：功能未能确认；可见对 QImage::isNull、qt_scrollRectInImage 的调用。
// 名称：scroll
// 地址：0x41afedb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::scroll(int, int, QRect const&) */

undefined4 __thiscall
QRasterPlatformPixmap::scroll(QRasterPlatformPixmap *this,int param_1,int param_2,QRect *param_3)

{
  int iVar1;
  QRasterPlatformPixmap *local_20;
  int iStack_1c;
  int iStack_18;

  local_20 = this;
  iStack_1c = param_1;
  iStack_18 = param_2;
  iVar1 = QImage::isNull((QImage *)(this + 0x34));
  if (iVar1 == 0) {
    local_20 = (QRasterPlatformPixmap *)param_1;
    iStack_1c = param_2;
    qt_scrollRectInImage((QImage *)(this + 0x34),param_3,(QPoint *)&local_20);
  }
  return 1;
}
