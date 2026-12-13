// 功能：功能未能确认；可见对 RejectCall 的调用。
// 名称：slot_headset_rejectcall
// 地址：0x136064
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::slot_headset_rejectcall() */

void __thiscall DialogConnect::slot_headset_rejectcall(DialogConnect *this)

{
  if (*(int *)(this + 0x44) - 1U < 3) {
    RejectCall(this,this + 0x90);
    return;
  }
  return;
}
