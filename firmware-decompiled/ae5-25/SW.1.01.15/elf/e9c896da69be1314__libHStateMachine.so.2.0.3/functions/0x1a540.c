// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、__dynamic_cast 的调用。
// 名称：quit
// 地址：0x1a540
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::quit() */

void __thiscall HierarchicalStateMachine::StateMachine::quit(StateMachine *this)

{
  SmHandler *this_00;
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"StateMachine","quit",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::quit(this_00);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
