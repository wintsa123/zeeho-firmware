// 功能：构造 SetupTouchArea 对象。
// 名称：SetupTouchArea
// 地址：0x8f9d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTouchArea::SetupTouchArea(SpIconButton*, QWidget*) */

SetupTouchArea * __thiscall
SetupTouchArea::SetupTouchArea(SetupTouchArea *this,SpIconButton *param_1,QWidget *param_2)

{
  undefined4 in_r3;

  QWidget::QWidget((QWidget *)this,param_2,0,in_r3,this,param_1,param_2);
  *(SpIconButton **)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 8) = &PTR__SetupTouchArea_0018a38c;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined ***)this = &PTR_metaObject_0018a2bc;
  *(undefined4 *)(this + 0x20) = 0;
  QWidget::setGeometry(this);
  *(undefined4 *)(this + 0x1c) = 0xe;
  *(undefined4 *)(this + 0x20) = 0x21;
  *(undefined4 *)(this + 0x24) = 0x85;
  *(undefined4 *)(this + 0x28) = 0x80;
  reset(this);
  return this;
}
