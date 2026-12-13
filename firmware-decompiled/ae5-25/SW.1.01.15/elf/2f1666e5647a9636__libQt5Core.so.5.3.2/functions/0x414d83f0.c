// 功能：析构 QSequentialAnimationGroup 对象。
// 名称：~QSequentialAnimationGroup
// 地址：0x414d83f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::~QSequentialAnimationGroup() */

QSequentialAnimationGroup * __thiscall
QSequentialAnimationGroup::~QSequentialAnimationGroup(QSequentialAnimationGroup *this)

{
  *(undefined ***)this = &PTR_metaObject_417868a8;
  QAnimationGroup::~QAnimationGroup((QAnimationGroup *)this);
  return this;
}
