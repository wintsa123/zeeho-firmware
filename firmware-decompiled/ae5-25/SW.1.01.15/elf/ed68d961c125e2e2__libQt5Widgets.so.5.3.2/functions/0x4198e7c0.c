// 功能：析构 QMouseEventTransition 对象。
// 名称：~QMouseEventTransition
// 地址：0x4198e7c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::~QMouseEventTransition() */

QMouseEventTransition * __thiscall
QMouseEventTransition::~QMouseEventTransition(QMouseEventTransition *this)

{
  *(undefined ***)this = &PTR_metaObject_41a33c98;
  if (*(int **)(*(int *)(this + 4) + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(*(int *)(this + 4) + 0x54) + 0x10))();
  }
  QEventTransition::~QEventTransition((QEventTransition *)this);
  return this;
}
