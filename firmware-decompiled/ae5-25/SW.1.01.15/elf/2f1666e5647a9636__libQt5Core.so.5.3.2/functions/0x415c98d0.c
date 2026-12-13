// 功能：析构 QAbstractTransition 对象。
// 名称：~QAbstractTransition
// 地址：0x415c98d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::~QAbstractTransition() */

QAbstractTransition * __thiscall
QAbstractTransition::~QAbstractTransition(QAbstractTransition *this)

{
  *(undefined ***)this = &PTR_metaObject_417895f8;
  QObject::~QObject((QObject *)this);
  return this;
}
