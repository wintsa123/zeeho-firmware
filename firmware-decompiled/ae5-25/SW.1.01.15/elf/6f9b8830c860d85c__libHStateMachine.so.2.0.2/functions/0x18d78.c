// 功能：实现 obtainMessage：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::StateMachine::obtainMessage、__dynamic_cast、Handler::obtainMessage、__assert_fail，使用字符串 "smHandler!=NULL"，根据条件分支处理，返回处理结果。
// 名称：obtainMessage
// 地址：0x18d78
// 组件：libHStateMachine.so.2.0.2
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
  __assert_fail("smHandler!=NULL","StateMachine.cpp",0x259,
                "HierarchicalStateMachine::Message HierarchicalStateMachine::StateMachine::obtainMessage(int)"
               );
}
