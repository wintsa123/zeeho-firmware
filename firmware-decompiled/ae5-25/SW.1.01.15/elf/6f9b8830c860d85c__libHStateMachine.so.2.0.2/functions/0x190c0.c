// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、__dynamic_cast 的调用。
// 名称：getCurrentState
// 地址：0x190c0
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::getCurrentState() */

void HierarchicalStateMachine::StateMachine::getCurrentState(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","getCurrentState",true);
  if (*(int *)(in_r1 + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(in_r1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      SmHandler::getCurrentState();
      goto LAB_0001910a;
    }
  }
  *in_r0 = 0;
  in_r0[1] = 0;
LAB_0001910a:
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
