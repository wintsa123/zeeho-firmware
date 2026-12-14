// 功能：PasswordULFB70::VertifyFailed：校验失败处理；错误次数 this+0x1f8<2 进入 StateError；否则（==2 或更大）写错误次数 3、SetStop2Mcu 通知 MCU 并进入 StateStop；结果替换 this+0x1e0，旧状态对象非空时经 vtable+0x10 释放。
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
