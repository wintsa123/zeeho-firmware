// 功能：析构 QPauseAnimation 对象。
// 名称：~QPauseAnimation
// 地址：0x414d989a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPauseAnimation::~QPauseAnimation() */

QPauseAnimation * __thiscall QPauseAnimation::~QPauseAnimation(QPauseAnimation *this)

{
  *(undefined ***)this = &PTR_metaObject_41786998;
  QAbstractAnimation::~QAbstractAnimation((QAbstractAnimation *)this);
  return this;
}
