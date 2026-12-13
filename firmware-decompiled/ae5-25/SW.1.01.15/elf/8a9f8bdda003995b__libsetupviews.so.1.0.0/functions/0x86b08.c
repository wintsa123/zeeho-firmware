// 功能：AbstractWheelWidget：设置 当前索引。
// 名称：setCurrentIndex
// 地址：0x86b08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AbstractWheelWidget::setCurrentIndex(int) */

void __thiscall AbstractWheelWidget::setCurrentIndex(AbstractWheelWidget *this,int param_1)

{
  int iVar1;

  if ((param_1 < 0) || (iVar1 = (**(code **)(*(int *)this + 0xd0))(), iVar1 <= param_1)) {
    return;
  }
  *(int *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  QWidget::update();
  return;
}
