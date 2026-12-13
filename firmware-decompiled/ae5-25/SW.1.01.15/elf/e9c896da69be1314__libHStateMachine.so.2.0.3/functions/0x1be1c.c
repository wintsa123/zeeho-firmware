// 功能：weak_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x1be1c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>
   const&) */

void __thiscall
HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::operator=
          (weak_ptr<HierarchicalStateMachine::base> *this,weak_ptr *param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0001bc34();
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar1;
  *(undefined4 *)(this + 4) = uVar2;
  if (iVar1 == 0) {
    return;
  }
  atomic::add((int *)(iVar1 + 4),1);
  return;
}
