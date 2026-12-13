// 功能：将调用转交给 FirstBaseWidget::SetSelectRow。
// 名称：slot_ClearSelect
// 地址：0x137684
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuSet::slot_ClearSelect() */

void __thiscall MenuSet::slot_ClearSelect(MenuSet *this)

{
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
  return;
}
