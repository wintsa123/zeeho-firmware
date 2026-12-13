// 功能：析构 setupLabel 对象。
// 名称：~setupLabel
// 地址：0xa43a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* setupLabel::~setupLabel() */

setupLabel * __thiscall setupLabel::~setupLabel(setupLabel *this)

{
  *(undefined ***)this = &PTR_metaObject_0018807c;
  *(undefined ***)(this + 8) = &PTR__setupLabel_0018814c;
  QLabel::~QLabel((QLabel *)this);
  return this;
}
