// 功能：StateMachine：添加 LogRec。
// 名称：addLogRec
// 地址：0x1afe0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::addLogRec(std::__cxx11::string&) */

void __thiscall
HierarchicalStateMachine::StateMachine::addLogRec(StateMachine *this,string *param_1)

{
  int iVar1;
  AutoTrace aAStack_c4 [52];
  AutoTrace aAStack_90 [52];
  Message aMStack_5c [64];

  AutoTrace::AutoTrace(aAStack_c4,"StateMachine","addLogRec",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      AutoTrace::AutoTrace(aAStack_90,"SmHandler","getCurrentMessage",true);
      Message::Message(aMStack_5c,(Message *)(iVar1 + 0x54));
      AutoTrace::~AutoTrace(aAStack_90);
      SmHandler::getCurrentState();
      SmHandler::LogRecords::add
                ((LogRecords *)(iVar1 + 0x1c),this,aMStack_5c,param_1,(shared_ptr *)aAStack_90,
                 *(shared_ptr **)(*(int *)(iVar1 + 0x94) + *(int *)(iVar1 + 0xa0) * 8 + 4),
                 (shared_ptr *)(iVar1 + 0xe4));
      shared_ptr<HierarchicalStateMachine::State>::putRef();
      Message::~Message(aMStack_5c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_c4);
  return;
}
