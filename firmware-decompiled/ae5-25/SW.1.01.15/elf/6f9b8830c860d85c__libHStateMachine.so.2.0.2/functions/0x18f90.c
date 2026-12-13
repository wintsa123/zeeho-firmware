// 功能：StateMachine：读取 LogRecSize。
// 名称：getLogRecSize
// 地址：0x18f90
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::getLogRecSize() */

int __thiscall HierarchicalStateMachine::StateMachine::getLogRecSize(StateMachine *this)

{
  int iVar1;
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"StateMachine","getLogRecSize",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x1c) >> 2) * -0x11111111;
      goto LAB_00018fd4;
    }
  }
  iVar1 = 0;
LAB_00018fd4:
  AutoTrace::~AutoTrace(aAStack_44);
  return iVar1;
}
