// 功能：析构 QGraphicsOpacityEffect 对象。
// 名称：~QGraphicsOpacityEffect
// 地址：0x4198f3fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::~QGraphicsOpacityEffect() */

QGraphicsOpacityEffect * __thiscall
QGraphicsOpacityEffect::~QGraphicsOpacityEffect(QGraphicsOpacityEffect *this)

{
  ~QGraphicsOpacityEffect(this);
  operator_delete(this);
  return this;
}
