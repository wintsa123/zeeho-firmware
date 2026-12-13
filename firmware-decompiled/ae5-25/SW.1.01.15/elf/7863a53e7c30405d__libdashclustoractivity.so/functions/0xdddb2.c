// 功能：功能未能确认；可见对 StateError::StateError、PasswordUL::WriteErrorTimes 的调用。
// 名称：VertifyFailed
// 地址：0xdddb2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULFB70::VertifyFailed() */

void __thiscall PasswordULFB70::VertifyFailed(PasswordULFB70 *this)

{
  StateError *this_00;
  int *piVar1;

  piVar1 = *(int **)(this + 0x1e0);
  if (*(int *)(this + 0x1f8) < 2) {
    this_00 = operator_new(0x10);
    StateError::StateError(this_00,(PasswordUL *)this);
  }
  else if (*(int *)(this + 0x1f8) == 2) {
    PasswordUL::WriteErrorTimes((PasswordUL *)this,3);
    PasswordUL::SetStop2Mcu();
    this_00 = operator_new(0x1c);
    StateStop::StateStop((StateStop *)this_00,(PasswordUL *)this);
  }
  else {
    PasswordUL::WriteErrorTimes((PasswordUL *)this,3);
    PasswordUL::SetStop2Mcu();
    this_00 = operator_new(0x1c);
    StateStop::StateStop((StateStop *)this_00,(PasswordUL *)this);
  }
  *(StateError **)(this + 0x1e0) = this_00;
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000dde1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x10))(piVar1);
  return;
}
