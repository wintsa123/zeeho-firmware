// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、std::_Rb_tree_increment 的调用。
// 名称：completeConstruction
// 地址：0x1b4d4
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::completeConstruction() */

void __thiscall HierarchicalStateMachine::SmHandler::completeConstruction(SmHandler *this)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  char *__assertion;
  StateInfo *pSVar3;
  uint __line;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int iVar6;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_a8 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  AutoTrace aAStack_98 [52];
  shared_ptr<HierarchicalStateMachine::State> asStack_64 [4];
  int local_60;

  AutoTrace::AutoTrace(aAStack_98,"SmHandler","completeConstruction",true);
  p_Var4 = *(_Rb_tree_node_base **)(this + 0xd0);
  for (p_Var1 = p_Var4; p_Var1 != (_Rb_tree_node_base *)(this + 200);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
  }
  iVar5 = 0;
  do {
    if (p_Var4 == p_Var1) {
      if (iVar5 != 0) {
        pSVar3 = operator_new(0x14);
        *(undefined4 *)pSVar3 = 0;
        *(undefined4 *)(pSVar3 + 4) = 0;
        *(undefined4 *)(pSVar3 + 8) = 0;
        *(undefined4 *)(pSVar3 + 0xc) = 0;
        pSVar3[0x10] = (StateInfo)0x0;
        shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr(asStack_a8,pSVar3);
        iVar6 = 0;
        do {
          std::
          vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
          ::push_back((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
                       *)(this + 0x94),(shared_ptr *)asStack_a8);
          std::
          vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
          ::push_back((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
                       *)(this + 0xa4),(shared_ptr *)asStack_a8);
          iVar6 = iVar6 + 1;
        } while (iVar5 != iVar6);
        setupInitialStateStack(this);
        local_a0 = *(undefined4 *)(this + 0x14);
        local_9c = *(undefined4 *)(this + 0x18);
        FUN_00018b0e();
        Handler::obtainMessage((int)asStack_64,(weak_ptr *)this);
        Handler::sendMessageAtFrontOfQueue((Handler *)this,(Message *)asStack_64);
        Message::~Message((Message *)asStack_64);
        FUN_00018adc(&local_a0);
        shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
        AutoTrace::~AutoTrace(aAStack_98);
        return;
      }
      __line = 0x136;
      __assertion = "maxDepth>0";
LAB_0001b54a:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"StateMachine.cpp",__line,
                    "void HierarchicalStateMachine::SmHandler::completeConstruction()");
    }
    shared_ptr<HierarchicalStateMachine::State>::shared_ptr
              (asStack_64,(shared_ptr *)(*(int *)(p_Var4 + 0x1c) + 8));
    iVar6 = 1;
    while( true ) {
      if (iVar5 < iVar6) {
        iVar5 = iVar6;
      }
      if (local_60 == 0) break;
      p_Var2 = (_Rb_tree_node_base *)
               std::
               _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
               ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                       *)(this + 0xc4),(shared_ptr *)asStack_64);
      if (p_Var2 == p_Var1) {
        __line = 0x12f;
        __assertion = "it != mStateInfo.end()";
        goto LAB_0001b54a;
      }
      shared_ptr<HierarchicalStateMachine::State>::operator=
                (asStack_64,(shared_ptr *)(*(int *)(p_Var2 + 0x1c) + 8));
      iVar6 = iVar6 + 1;
    }
    shared_ptr<HierarchicalStateMachine::State>::putRef();
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
  } while( true );
}
