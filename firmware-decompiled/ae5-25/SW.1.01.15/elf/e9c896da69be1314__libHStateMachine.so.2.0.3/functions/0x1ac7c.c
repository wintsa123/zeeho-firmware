// 功能：SmHandler：创建 SmHandler。
// 名称：createSmHandler
// 地址：0x1ac7c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::createSmHandler(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper>&) */

SmHandler * __thiscall
HierarchicalStateMachine::SmHandler::createSmHandler
          (SmHandler *this,StateMachine *param_1,shared_ptr *param_2)

{
  SmHandler *this_00;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;

  local_24 = *(undefined4 *)(param_2 + 4);
  local_28 = *(undefined4 *)param_2;
  FUN_00018b16();
  this_00 = operator_new(0xfc);
  SmHandler(this_00,param_1,(weak_ptr *)&local_28);
  *(SmHandler **)(this + 4) = this_00;
  local_20 = operator_new(8);
  local_1c = *(undefined4 *)(this + 4);
  *(undefined4 **)this = local_20;
  *local_20 = 1;
  local_20[1] = 0;
  FUN_00018b16();
  Handler::setObj(*(Handler **)(this + 4),(weak_ptr *)&local_20);
  FUN_00018ae4((weak_ptr *)&local_20);
  FUN_00018ae4(&local_28);
  return this;
}
