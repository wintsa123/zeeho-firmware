// 功能：功能未能确认；可见对 QPixmap::QPixmap、QGraphicsEffectSource::pixmap 的调用。
// 名称：sourcePixmap
// 地址：0x4198f794
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::sourcePixmap(Qt::CoordinateSystem, QPoint*, QGraphicsEffect::PixmapPadMode)
   const */

QPixmap * QGraphicsEffect::sourcePixmap(QPixmap *param_1,int param_2)

{
  if (*(int *)(*(int *)(param_2 + 4) + 0x40) == 0) {
    QPixmap::QPixmap(param_1);
  }
  else {
    QGraphicsEffectSource::pixmap();
  }
  return param_1;
}
