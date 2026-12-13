// 功能：Message：设置 Target。
// 名称：setTarget
// 地址：0x1c58e
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Message::setTarget(HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>&)
    */

void __thiscall HierarchicalStateMachine::Message::setTarget(Message *this,weak_ptr *param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0001c55c(this + 0x2c);
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)(this + 0x2c) = iVar1;
  *(undefined4 *)(this + 0x30) = uVar2;
  if (iVar1 == 0) {
    return;
  }
  atomic::add((int *)(iVar1 + 4),1);
  return;
}
