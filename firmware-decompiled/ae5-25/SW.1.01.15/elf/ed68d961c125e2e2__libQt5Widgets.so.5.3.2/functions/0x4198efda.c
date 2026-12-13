// 功能：读取 QGraphicsColorizeEffect 的颜色。
// 名称：color
// 地址：0x4198efda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsColorizeEffect::color() const */

QGraphicsColorizeEffect * __thiscall QGraphicsColorizeEffect::color(QGraphicsColorizeEffect *this)

{
  QPixmapColorizeFilter::color();
  return this;
}
