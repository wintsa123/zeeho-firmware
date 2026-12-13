// 功能：构造 splab 对象。
// 名称：splab
// 地址：0x176fdc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* splab::splab(QWidget*) */

splab * __thiscall splab::splab(splab *this,QWidget *param_1)

{
  QLabel::QLabel((QLabel *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_02130cd0;
  *(undefined **)(this + 8) = &DAT_02130da0;
  this[0x18] = (splab)0x1;
  QPixmap::QPixmap((QPixmap *)(this + 0x1c));
  return this;
}
