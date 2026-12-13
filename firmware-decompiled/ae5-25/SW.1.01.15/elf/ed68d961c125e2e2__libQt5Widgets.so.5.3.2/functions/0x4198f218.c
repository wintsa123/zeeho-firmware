// 功能：析构 QGraphicsDropShadowEffect 对象。
// 名称：~QGraphicsDropShadowEffect
// 地址：0x4198f218
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::~QGraphicsDropShadowEffect() */

QGraphicsDropShadowEffect * __thiscall
QGraphicsDropShadowEffect::~QGraphicsDropShadowEffect(QGraphicsDropShadowEffect *this)

{
  *(undefined ***)this = &PTR_metaObject_41a33ec0;
  QGraphicsEffect::~QGraphicsEffect((QGraphicsEffect *)this);
  return this;
}
