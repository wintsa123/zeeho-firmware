// 功能：StateInputFirst::RightOpt：首位输入状态的右键操作；若父控件 this+8 的字段 +500 为 0 则置 1，随后创建 StateInputMid 状态对象替换父控件 this+0x1e0 并 deleteLater 当前状态。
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
