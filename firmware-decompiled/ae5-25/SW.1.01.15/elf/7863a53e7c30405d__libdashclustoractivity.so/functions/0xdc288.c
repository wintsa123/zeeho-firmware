// 功能：功能未能确认；可见对 resetTimerShutDown 的调用。
// 名称：clickLongUp
// 地址：0xdc288
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::clickLongUp() */

undefined4 __thiscall PasswordUL::clickLongUp(PasswordUL *this)

{
  if (*(int *)(*(int *)(this + 0x1e0) + 0xc) != 5) {
    resetTimerShutDown(this);
  }
  return 1;
}
