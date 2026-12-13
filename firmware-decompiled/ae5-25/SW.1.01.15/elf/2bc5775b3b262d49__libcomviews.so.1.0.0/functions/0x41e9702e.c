// 功能：功能未能确认；可见对 dialogTimeSlot 的调用。
// 名称：topdialogClicked
// 地址：0x41e9702e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::topdialogClicked(bool) */

void __thiscall BaseControl::topdialogClicked(BaseControl *this,bool param_1)

{
  if (param_1) {
    return;
  }
  dialogTimeSlot(this);
  return;
}
