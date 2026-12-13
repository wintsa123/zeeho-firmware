// 功能：将调用转交给 QPixmapColorizeFilter::strength。
// 名称：strength
// 地址：0x4198f022
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsColorizeEffect::strength() const */

void __thiscall QGraphicsColorizeEffect::strength(QGraphicsColorizeEffect *this)

{
  QPixmapColorizeFilter::strength(*(QPixmapColorizeFilter **)(*(int *)(this + 4) + 0x58));
  return;
}
