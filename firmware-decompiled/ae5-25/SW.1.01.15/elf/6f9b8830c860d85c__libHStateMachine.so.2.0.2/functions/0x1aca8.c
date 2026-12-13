// 功能：构造 StateMachine 对象。
// 名称：StateMachine
// 地址：0x1aca8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::StateMachine(std::__cxx11::string) */

StateMachine * __thiscall
HierarchicalStateMachine::StateMachine::StateMachine(StateMachine *this,undefined4 *param_2)

{
  Looper *this_00;
  char *pcVar1;
  undefined4 *local_64;
  Looper *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  AutoTrace aAStack_54 [56];

  *(undefined ***)this = &PTR__StateMachine_0002ee4c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  AutoTrace::AutoTrace(aAStack_54,"StateMachine","StateMachine",true);
  this_00 = operator_new(0x80);
  Looper::Looper(this_00);
  local_60 = this_00;
  local_64 = operator_new(8);
  *local_64 = 1;
  pcVar1 = (char *)*param_2;
  local_64[1] = 0;
  Looper::setName(local_60,pcVar1);
  Looper::start((int)local_60);
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  *(Looper **)(this + 8) = local_60;
  *(undefined4 **)(this + 4) = local_64;
  FUN_00018ad2();
  SmHandler::createSmHandler((SmHandler *)&local_5c,this,(shared_ptr *)&local_64);
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  *(undefined4 *)(this + 0x10) = local_58;
  *(undefined4 *)(this + 0xc) = local_5c;
  FUN_00018ad2();
  shared_ptr<HierarchicalStateMachine::SmHandler>::putRef();
  shared_ptr<HierarchicalStateMachine::Looper>::putRef();
  AutoTrace::~AutoTrace(aAStack_54);
  return this;
}
