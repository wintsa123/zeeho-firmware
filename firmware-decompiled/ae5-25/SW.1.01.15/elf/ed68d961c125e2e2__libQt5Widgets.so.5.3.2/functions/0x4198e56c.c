// 功能：析构 QKeyEventTransition 对象。
// 名称：~QKeyEventTransition
// 地址：0x4198e56c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEventTransition::~QKeyEventTransition() */

QKeyEventTransition * __thiscall
QKeyEventTransition::~QKeyEventTransition(QKeyEventTransition *this)

{
  *(undefined ***)this = &PTR_metaObject_41a33c34;
  if (*(int **)(*(int *)(this + 4) + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(*(int *)(this + 4) + 0x54) + 0x10))();
  }
  QEventTransition::~QEventTransition((QEventTransition *)this);
  return this;
}
