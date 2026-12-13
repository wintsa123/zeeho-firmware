// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、__dynamic_cast 的调用。
// 名称：start
// 地址：0x1b6ac
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::start() */

void __thiscall HierarchicalStateMachine::StateMachine::start(StateMachine *this)

{
  SmHandler *this_00;
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"StateMachine","start",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::completeConstruction(this_00);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
