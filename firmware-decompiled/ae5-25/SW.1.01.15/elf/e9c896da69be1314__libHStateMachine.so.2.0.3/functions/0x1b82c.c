// 功能：实现 deferMessage：输出日志或调试信息；调用 HierarchicalStateMachine::StateMachine::deferMessage、AutoTrace::AutoTrace、__dynamic_cast、_M_realloc_insert<HierarchicalStateMachine::Message_const&>、Message::Message，使用字符串 "StateMachine"，根据条件分支处理，读写参数对象字段。
// 名称：deferMessage
// 地址：0x1b82c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::deferMessage(HierarchicalStateMachine::Message&) */

void __thiscall
HierarchicalStateMachine::StateMachine::deferMessage(StateMachine *this,Message *param_1)

{
  int iVar1;
  Message *this_00;
  AutoTrace aAStack_80 [52];
  AutoTrace aAStack_4c [52];

  AutoTrace::AutoTrace(aAStack_80,"StateMachine","deferMessage",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      AutoTrace::AutoTrace(aAStack_4c,"SmHandler","deferMessage",true);
      this_00 = *(Message **)(iVar1 + 0xf0);
      if (this_00 == *(Message **)(iVar1 + 0xf4)) {
        std::
        vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
        ::_M_realloc_insert<HierarchicalStateMachine::Message_const&>
                  ((vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
                    *)(iVar1 + 0xec),this_00,param_1);
      }
      else {
        Message::Message(this_00,param_1);
        *(int *)(iVar1 + 0xf0) = *(int *)(iVar1 + 0xf0) + 0x3c;
      }
      AutoTrace::~AutoTrace(aAStack_4c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_80);
  return;
}
