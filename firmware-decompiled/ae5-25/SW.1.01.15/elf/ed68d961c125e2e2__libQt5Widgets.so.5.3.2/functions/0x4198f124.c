// 功能：析构 QGraphicsBlurEffect 对象。
// 名称：~QGraphicsBlurEffect
// 地址：0x4198f124
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsBlurEffect::~QGraphicsBlurEffect() */

QGraphicsBlurEffect * __thiscall
QGraphicsBlurEffect::~QGraphicsBlurEffect(QGraphicsBlurEffect *this)

{
  ~QGraphicsBlurEffect(this);
  operator_delete(this);
  return this;
}
