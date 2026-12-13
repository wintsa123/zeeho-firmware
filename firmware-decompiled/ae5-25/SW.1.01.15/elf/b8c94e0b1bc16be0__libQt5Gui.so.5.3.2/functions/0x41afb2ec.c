// 功能：功能未能确认；可见对 QPixmap::toImage、QImage 的调用。
// 名称：operator<<
// 地址：0x41afb2ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPixmap const&) */

undefined4 operator<<(QDataStream *param_1,QPixmap *param_2)

{
  undefined4 uVar1;
  QImage aQStack_20 [20];

  QPixmap::toImage();
  uVar1 = operator<<(param_1,aQStack_20);
  QImage::~QImage(aQStack_20);
  return uVar1;
}
