// 功能：将调用转交给 dialogTimeSlot。
// 名称：dialogClicked
// 地址：0x41e9702a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::dialogClicked(bool) */

void BaseControl::dialogClicked(bool param_1)

{
  dialogTimeSlot((BaseControl *)(uint)param_1);
  return;
}
