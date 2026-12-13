// 功能：功能未能确认；可见对 PasswordUL::shutDown 的调用。
// 名称：slot_StopScreen
// 地址：0xdcf60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateDisable::slot_StopScreen() */

void __thiscall StateDisable::slot_StopScreen(StateDisable *this)

{
  if (*(PasswordUL **)(this + 8) == (PasswordUL *)0x0) {
    return;
  }
  PasswordUL::shutDown(*(PasswordUL **)(this + 8));
  return;
}
