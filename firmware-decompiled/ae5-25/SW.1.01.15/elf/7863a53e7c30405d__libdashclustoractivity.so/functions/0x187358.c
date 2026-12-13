// 功能：析构 splab 对象。
// 名称：~splab
// 地址：0x187358
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* splab::~splab() */

splab * __thiscall splab::~splab(splab *this)

{
  *(undefined ***)this = &PTR_metaObject_02130cd0;
  *(undefined **)(this + 8) = &DAT_02130da0;
  QPixmap::~QPixmap((QPixmap *)(this + 0x1c));
  QLabel::~QLabel((QLabel *)this);
  return this;
}
