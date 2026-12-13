// 功能：SmHandler：处理 MessageReceived 事件。
// 名称：onMessageReceived
// 地址：0x1b2bc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::onMessageReceived(HierarchicalStateMachine::Message&) */

void __thiscall
HierarchicalStateMachine::SmHandler::onMessageReceived(SmHandler *this,Message *param_1)

{
  Message *pMVar1;
  SmHandler *pSVar2;
  SmHandler *pSVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_64;
  undefined4 uStack_60;
  Message aMStack_5c [4];
  int local_58;
  AutoTrace aAStack_54 [52];

  AutoTrace::AutoTrace(aAStack_54,"SmHandler","onMessageReceived",true);
  if (this[0x50] != (SmHandler)0x0) goto LAB_0001b3c0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x54),
             (vector *)param_1);
  pMVar1 = param_1 + 8;
  pSVar2 = this + 0x60;
  do {
    pMVar1 = pMVar1 + 4;
    pSVar3 = pSVar2 + 4;
    *(undefined4 *)pSVar2 = *(undefined4 *)pMVar1;
    pSVar2 = pSVar3;
  } while (this + 0x74 != pSVar3);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x20);
  FUN_00018ae4(this + 0x78);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x7c) = uVar4;
  FUN_00018b16();
  FUN_00018ae4(this + 0x80);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x84) = uVar4;
  FUN_00018b16();
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x88) = uVar4;
  FUN_00018ada();
  local_64 = 0;
  uStack_60 = 0;
  if (this[0x90] == (SmHandler)0x0) {
    if ((*(int *)(this + 0x74) == -2) && (*(int *)(param_1 + 0x28) != 0)) {
      weak_ptr<HierarchicalStateMachine::base>::promote();
      iVar5 = *(int *)(this + 0x18);
      shared_ptr<HierarchicalStateMachine::base>::putRef();
      if (local_58 == iVar5) {
        this[0x90] = (SmHandler)0x1;
        invokeEnterMethods(this,0);
        goto LAB_0001b374;
      }
    }
    shared_ptr<HierarchicalStateMachine::State>::putRef();
  }
  else {
    processMsg(aMStack_5c);
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)&local_64,(shared_ptr *)aMStack_5c);
    shared_ptr<HierarchicalStateMachine::State>::putRef();
LAB_0001b374:
    performTransitions(this,(shared_ptr *)&local_64,param_1);
    shared_ptr<HierarchicalStateMachine::State>::putRef();
  }
LAB_0001b3c0:
  AutoTrace::~AutoTrace(aAStack_54);
  return;
}
