// 功能：实现 postAtFrontOfQueue：设置、写入或发送数据；调用 HierarchicalStateMachine::Looper::postAtFrontOfQueue、AutoTrace::AutoTrace、Autolock::Autolock、Message::Message、GetNowUs，使用字符串 "Looper"，根据条件分支处理，读写参数对象字段。
// 名称：postAtFrontOfQueue
// 地址：0x1c4a4
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::postAtFrontOfQueue(HierarchicalStateMachine::Message&, long
   long) */

void HierarchicalStateMachine::Looper::postAtFrontOfQueue(Message *param_1,longlong param_2)

{
  bool bVar1;
  Message *in_r1;
  Autolock aAStack_a0 [4];
  AutoTrace aAStack_9c [52];
  longlong local_68;
  Message aMStack_60 [60];
  uint local_24;

  AutoTrace::AutoTrace(aAStack_9c,"Looper","postAtFrontOfQueue",true);
  Autolock::Autolock(aAStack_a0,(Mutex *)(param_1 + 4));
  Message::Message(aMStack_60,0);
  bVar1 = (int)((ulonglong)param_2 >> 0x20) < (int)(uint)((int)param_2 == 0);
  if (bVar1) {
    local_68 = GetNowUs();
  }
  else {
    local_68 = GetNowUs();
    local_68 = param_2 + local_68;
  }
  local_24 = (uint)bVar1;
  Message::operator=(aMStack_60,in_r1);
  if (*(int *)(param_1 + 0x70) == 0) {
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x20));
  }
  std::__cxx11::
  list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  ::insert((list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
            *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x68),&local_68);
  Message::~Message(aMStack_60);
  Autolock::~Autolock(aAStack_a0);
  AutoTrace::~AutoTrace(aAStack_9c);
  return;
}
