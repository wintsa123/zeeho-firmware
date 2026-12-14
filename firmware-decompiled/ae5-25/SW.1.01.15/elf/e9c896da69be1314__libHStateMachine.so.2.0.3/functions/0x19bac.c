// 功能：实现 setupInitialStateStack：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::setupInitialStateStack、AutoTrace::AutoTrace、find、__assert_fail、end，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。
// 名称：setupInitialStateStack
// 地址：0x19bac
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::setupInitialStateStack() */

void __thiscall HierarchicalStateMachine::SmHandler::setupInitialStateStack(SmHandler *this)

{
  SmHandler *pSVar1;
  AutoTrace aAStack_4c [52];

  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","setupInitialStateStack",true);
  pSVar1 = (SmHandler *)
           std::
           _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
           ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                   *)(this + 0xc4),(shared_ptr *)(this + 0xdc));
  if (this + 200 == pSVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("itr != mStateInfo.end()","StateMachine.cpp",0x1b2,
                  "void HierarchicalStateMachine::SmHandler::setupInitialStateStack()");
  }
  *(undefined4 *)(this + 0xb0) = 0;
  do {
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
               (*(int *)(this + 0xa4) + *(int *)(this + 0xb0) * 8),(shared_ptr *)(pSVar1 + 0x18));
    pSVar1 = (SmHandler *)
             std::
             _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
             ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                     *)(this + 0xc4),(shared_ptr *)(*(int *)(pSVar1 + 0x1c) + 8));
    *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 1;
  } while (this + 200 != pSVar1);
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  moveTempStateStackToStateStack(this);
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
