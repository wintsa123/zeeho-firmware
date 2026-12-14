// 功能：实现 performTransitions：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::performTransitions、AutoTrace::AutoTrace、shared_ptr、promote、putRef，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。
// 名称：performTransitions
// 地址：0x1b0cc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::performTransitions(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::Message&) */

void __thiscall
HierarchicalStateMachine::SmHandler::performTransitions
          (SmHandler *this,shared_ptr *param_1,Message *param_2)

{
  uint uVar1;
  int iVar2;
  shared_ptr *psVar3;
  shared_ptr<HierarchicalStateMachine::State> asStack_c0 [8];
  shared_ptr<HierarchicalStateMachine::State> asStack_b8 [4];
  int local_b4;
  shared_ptr asStack_b0 [8];
  string asStack_a8 [24];
  AutoTrace aAStack_90 [52];
  AutoTrace aAStack_5c [4];
  int local_58;

  AutoTrace::AutoTrace(aAStack_90,"SmHandler","performTransitions",true);
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            (asStack_c0,*(shared_ptr **)(*(int *)(this + 0x94) + *(int *)(this + 0xa0) * 8 + 4));
  uVar1 = (**(code **)(**(int **)(this + 0xf8) + 8))
                    (*(int **)(this + 0xf8),(Message *)(this + 0x54));
  if ((uVar1 != 0) && (*(int *)(param_2 + 0x28) != 0)) {
    weak_ptr<HierarchicalStateMachine::base>::promote();
    uVar1 = (uint)(local_58 != *(int *)(this + 0x18));
    shared_ptr<HierarchicalStateMachine::base>::putRef();
  }
  FUN_00018b32(asStack_a8,"");
  psVar3 = (shared_ptr *)(this + 0xe4);
  if (this[0x34] != (SmHandler)0x0) {
    uVar1 = *(uint *)(this + 0xe8);
  }
  if (uVar1 != 0) {
    LogRecords::add((LogRecords *)(this + 0x1c),*(StateMachine **)(this + 0xf8),
                    (Message *)(this + 0x54),asStack_a8,param_1,(shared_ptr *)asStack_c0,psVar3);
  }
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr(asStack_b8,psVar3);
  if (local_b4 != 0) {
    while( true ) {
      setupTempStateStackWithStatesToEnter(asStack_b0);
      invokeExitMethods(this,asStack_b0);
      iVar2 = moveTempStateStackToStateStack(this);
      invokeEnterMethods(this,iVar2);
      AutoTrace::AutoTrace(aAStack_5c,"SmHandler","moveDeferredMessageAtFrontOfQueue",true);
      iVar2 = (*(int *)(this + 0xf0) - *(int *)(this + 0xec) >> 2) * -0x11111111;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        Handler::sendMessageAtFrontOfQueue
                  ((Handler *)this,(Message *)(iVar2 * 0x3c + *(int *)(this + 0xec)));
      }
      std::
      vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
      clear((vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
             *)(this + 0xec));
      AutoTrace::~AutoTrace(aAStack_5c);
      if (local_b4 == *(int *)(this + 0xe8)) break;
      shared_ptr<HierarchicalStateMachine::State>::operator=(asStack_b8,psVar3);
      shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
    }
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
    shared_ptr<HierarchicalStateMachine::State>::putRef();
    *(undefined4 *)(this + 0xe4) = 0;
    *(undefined4 *)(this + 0xe8) = 0;
  }
  if (local_b4 != 0) {
    if (local_b4 == *(int *)(this + 0xc0)) {
      (**(code **)(**(int **)(this + 0xf8) + 0xc))();
      cleanupAfterQuitting(this);
    }
    else if (local_b4 == *(int *)(this + 0xb8)) {
      (**(code **)(**(int **)(this + 0xf8) + 0x10))();
    }
  }
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  std::__cxx11::string::_M_dispose();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  AutoTrace::~AutoTrace(aAStack_90);
  return;
}
