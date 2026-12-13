// 功能：析构 QGraphicsTransform 对象。
// 名称：~QGraphicsTransform
// 地址：0x41976aa8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTransform::~QGraphicsTransform() */

QGraphicsTransform * __thiscall QGraphicsTransform::~QGraphicsTransform(QGraphicsTransform *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2f75c;
  FUN_41976a74(*(undefined4 *)(this + 4),0);
  QObject::~QObject((QObject *)this);
  return this;
}
