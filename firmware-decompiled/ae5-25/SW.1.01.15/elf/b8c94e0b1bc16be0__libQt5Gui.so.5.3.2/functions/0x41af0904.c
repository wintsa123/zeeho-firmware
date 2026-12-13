// 功能：功能未能确认；可见对 QPixmap::transformed、QBitmap 的调用。
// 名称：transformed
// 地址：0x41af0904
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::transformed(QTransform const&) const */

QTransform * QBitmap::transformed(QTransform *param_1)

{
  undefined4 in_r1;
  undefined4 in_r2;
  QPixmap aQStack_28 [28];

  QPixmap::transformed(aQStack_28,in_r1,in_r2,0);
  QBitmap((QBitmap *)param_1,aQStack_28);
  QPixmap::~QPixmap(aQStack_28);
  return param_1;
}
