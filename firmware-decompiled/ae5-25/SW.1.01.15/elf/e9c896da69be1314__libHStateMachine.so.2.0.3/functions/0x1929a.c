// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x1929a
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const&) */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
          (shared_ptr<HierarchicalStateMachine::State> *this,shared_ptr *param_1)

{
  undefined4 uVar1;

  putRef();
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = uVar1;
  FUN_00018ada();
  return;
}
