// 功能：析构 CustomButtons 对象。
// 名称：~CustomButtons
// 地址：0x184654
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::~CustomButtons() */

CustomButtons * __thiscall CustomButtons::~CustomButtons(CustomButtons *this)

{
  *(undefined ***)this = &PTR_metaObject_0212ddf8;
  *(undefined **)(this + 8) = &DAT_0212df3c;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
