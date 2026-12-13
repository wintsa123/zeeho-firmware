// 功能：析构 QGraphicsTransform 对象。
// 名称：~QGraphicsTransform
// 地址：0x41976ad4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTransform::~QGraphicsTransform() */

QGraphicsTransform * __thiscall QGraphicsTransform::~QGraphicsTransform(QGraphicsTransform *this)

{
  ~QGraphicsTransform(this);
  operator_delete(this);
  return this;
}
