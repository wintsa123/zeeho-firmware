// 功能：功能未能确认；可见对 __dynamic_cast、Handler::obtainMessage 的调用。
// 名称：obtainMessage
// 地址：0x18d80
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::obtainMessage(int) */

int HierarchicalStateMachine::StateMachine::obtainMessage(int param_1)

{
  int iVar1;
  int in_r1;

  if (*(int *)(in_r1 + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(in_r1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      Handler::obtainMessage(param_1);
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("smHandler!=NULL","StateMachine.cpp",0x265,
                "HierarchicalStateMachine::Message HierarchicalStateMachine::StateMachine::obtainMessage(int)"
               );
}
