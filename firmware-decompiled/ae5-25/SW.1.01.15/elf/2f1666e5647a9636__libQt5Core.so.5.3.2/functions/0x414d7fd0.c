// 功能：析构 QAnimationGroup 对象。
// 名称：~QAnimationGroup
// 地址：0x414d7fd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::~QAnimationGroup() */

QAnimationGroup * __thiscall QAnimationGroup::~QAnimationGroup(QAnimationGroup *this)

{
  ~QAnimationGroup(this);
  operator_delete(this);
  return this;
}
