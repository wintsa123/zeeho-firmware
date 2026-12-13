// 功能：功能未能确认；可见对 StateInputMid::StateInputMid、QObject::deleteLater 的调用。
// 名称：RightOpt
// 地址：0xdc9a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputFirst::RightOpt() */

void __thiscall StateInputFirst::RightOpt(StateInputFirst *this)

{
  StateInputMid *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (*(int *)(iVar1 + 500) == 0) {
    *(undefined4 *)(iVar1 + 500) = 1;
  }
  this_00 = operator_new(0x10);
  StateInputMid::StateInputMid(this_00,*(PasswordUL **)(this + 8));
  *(StateInputMid **)(iVar1 + 0x1e0) = this_00;
  QObject::deleteLater();
  return;
}
