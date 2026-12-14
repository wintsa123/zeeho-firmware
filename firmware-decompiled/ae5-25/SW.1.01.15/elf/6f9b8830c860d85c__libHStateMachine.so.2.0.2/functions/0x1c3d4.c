// 功能：实现 post：设置、写入或发送数据；调用 HierarchicalStateMachine::Looper::post、AutoTrace::AutoTrace、Autolock::Autolock、Message::Message、GetNowUs，使用字符串 "Looper"，根据条件分支处理，包含循环遍历。
// 名称：post
// 地址：0x1c3d4
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::post(HierarchicalStateMachine::Message&, long long) */

void HierarchicalStateMachine::Looper::post(Message *param_1,longlong param_2)

{
  list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *plVar1;
  Message *in_r1;
  int iVar2;
  int iVar3;
  list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *plVar4;
  bool bVar5;
  Autolock aAStack_a8 [4];
  AutoTrace aAStack_a4 [52];
  longlong local_70;
  Message aMStack_68 [60];
  uint local_2c;

  AutoTrace::AutoTrace(aAStack_a4,"Looper","post",true);
  Autolock::Autolock(aAStack_a8,(Mutex *)(param_1 + 4));
  Message::Message(aMStack_68,0);
  bVar5 = (int)((ulonglong)param_2 >> 0x20) < (int)(uint)((int)param_2 == 0);
  if (bVar5) {
    local_70 = GetNowUs();
  }
  else {
    local_70 = GetNowUs();
    local_70 = param_2 + local_70;
  }
  iVar2 = (int)((ulonglong)local_70 >> 0x20);
  local_2c = (uint)bVar5;
  plVar1 = (list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
            *)(param_1 + 0x68);
  plVar4 = *(list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
             **)plVar1;
  while ((plVar4 != plVar1 &&
         (iVar3 = *(int *)(plVar4 + 0xc), bVar5 = (uint)local_70 < *(uint *)(plVar4 + 8),
         (int)((iVar2 - iVar3) - (uint)bVar5) < 0 ==
         (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar5))))) {
    plVar4 = *(list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
               **)plVar4;
  }
  Message::operator=(aMStack_68,in_r1);
  if (*(list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
        **)(param_1 + 0x68) == plVar4) {
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x20));
  }
  std::__cxx11::
  list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  ::insert(plVar1,plVar4,&local_70);
  Message::~Message(aMStack_68);
  Autolock::~Autolock(aAStack_a8);
  AutoTrace::~AutoTrace(aAStack_a4);
  return;
}
