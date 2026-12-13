// 功能：析构 QAbstractAnimation 对象。
// 名称：~QAbstractAnimation
// 地址：0x414d49b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::~QAbstractAnimation() */

QAbstractAnimation * __thiscall QAbstractAnimation::~QAbstractAnimation(QAbstractAnimation *this)

{
  ~QAbstractAnimation(this);
  operator_delete(this);
  return this;
}
