// 功能：将调用转交给 QPixmapDropShadowFilter::offset。
// 名称：offset
// 地址：0x4198f24a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::offset() const */

void __thiscall QGraphicsDropShadowEffect::offset(QGraphicsDropShadowEffect *this)

{
  QPixmapDropShadowFilter::offset(*(QPixmapDropShadowFilter **)(*(int *)(this + 4) + 0x58));
  return;
}
