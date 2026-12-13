// 功能：将调用转交给 QWidget::update，不传入参数。
// 名称：slot_SerachTimerOUt
// 地址：0x123848
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::slot_SerachTimerOUt() */

void CallInfo::slot_SerachTimerOUt(void)

{
  QWidget::update();
  return;
}
