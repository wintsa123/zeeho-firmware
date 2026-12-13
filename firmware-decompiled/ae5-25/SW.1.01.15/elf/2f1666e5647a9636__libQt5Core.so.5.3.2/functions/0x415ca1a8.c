// 功能：析构 QEventTransition 对象。
// 名称：~QEventTransition
// 地址：0x415ca1a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::~QEventTransition() */

QEventTransition * __thiscall QEventTransition::~QEventTransition(QEventTransition *this)

{
  *(undefined ***)this = &PTR_metaObject_417896c0;
  QAbstractTransition::~QAbstractTransition((QAbstractTransition *)this);
  return this;
}
