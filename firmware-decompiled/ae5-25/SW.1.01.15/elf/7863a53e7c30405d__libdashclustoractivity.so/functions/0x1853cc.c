// 功能：析构 CircleProgress 对象。
// 名称：~CircleProgress
// 地址：0x1853cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CircleProgress::~CircleProgress() */

CircleProgress * __thiscall CircleProgress::~CircleProgress(CircleProgress *this)

{
  ~CircleProgress(this);
  operator_delete(this,0x44);
  return this;
}
