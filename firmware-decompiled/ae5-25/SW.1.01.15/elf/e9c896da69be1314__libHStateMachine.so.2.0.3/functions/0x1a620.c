// 功能：实现 quitNow：处理相关业务逻辑；调用 HierarchicalStateMachine::StateMachine::quitNow、AutoTrace::AutoTrace、__dynamic_cast、SmHandler::quitNow、AutoTrace::~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。
// 名称：quitNow
// 地址：0x1a620
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::quitNow() */

void __thiscall HierarchicalStateMachine::StateMachine::quitNow(StateMachine *this)

{
  SmHandler *this_00;
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"StateMachine","quitNow",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::quitNow(this_00);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
