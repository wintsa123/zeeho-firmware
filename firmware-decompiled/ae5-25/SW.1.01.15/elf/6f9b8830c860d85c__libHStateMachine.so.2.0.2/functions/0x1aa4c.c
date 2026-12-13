// 功能：构造 SmHandler 对象。
// 名称：SmHandler
// 地址：0x1aa4c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::SmHandler(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>&) */

SmHandler * __thiscall
HierarchicalStateMachine::SmHandler::SmHandler
          (SmHandler *this,StateMachine *param_1,weak_ptr *param_2)

{
  undefined4 *puVar1;
  State *pSVar2;
  undefined4 uVar3;
  undefined4 local_64;
  undefined4 uStack_60;
  AutoTrace aAStack_5c [56];

  Handler::Handler((Handler *)this,param_2);
  *(undefined ***)this = &PTR__SmHandler_0002ee30;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0x14;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (SmHandler)0x0;
  *(SmHandler **)(this + 0x38) = this + 0x40;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x40] = (SmHandler)0x0;
  Message::Message((Message *)(this + 0x54),0);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(SmHandler **)(this + 0xd0) = this + 200;
  *(SmHandler **)(this + 0xd4) = this + 200;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  AutoTrace::AutoTrace(aAStack_5c,"SmHandler","SmHandler",true);
  puVar1 = operator_new(4);
  *puVar1 = &PTR__base_0002edcc;
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  *(undefined4 **)(this + 0x18) = puVar1;
  puVar1 = operator_new(8);
  *(undefined4 **)(this + 0x14) = puVar1;
  *puVar1 = 1;
  *(StateMachine **)(this + 0xf8) = param_1;
  puVar1[1] = 0;
  *(undefined2 *)(this + 0x50) = 0x100;
  this[0x90] = (SmHandler)0x0;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  *(undefined4 *)(this + 0xb0) = 0;
  pSVar2 = operator_new(8);
  uVar3 = *(undefined4 *)(this + 0xf8);
  *(undefined ***)pSVar2 = &PTR__HaltingState_0002edf0;
  *(undefined4 *)(pSVar2 + 4) = uVar3;
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0xb4),pSVar2);
  pSVar2 = operator_new(4);
  *(undefined ***)pSVar2 = &PTR__QuittingState_0002ee10;
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0xbc),pSVar2);
  local_64 = 0;
  uStack_60 = 0;
  addState(this,(shared_ptr *)(this + 0xb4),(shared_ptr *)&local_64);
  addState(this,(shared_ptr *)(this + 0xbc),(shared_ptr *)&local_64);
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  AutoTrace::~AutoTrace(aAStack_5c);
  return this;
}
