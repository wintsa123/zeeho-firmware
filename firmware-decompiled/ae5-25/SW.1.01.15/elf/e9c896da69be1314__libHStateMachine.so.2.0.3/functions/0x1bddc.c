// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、AutoTrace 的调用。
// 名称：requestStop
// 地址：0x1bddc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::requestStop() */

void __thiscall HierarchicalStateMachine::Looper::requestStop(Looper *this)

{
  AutoTrace aAStack_44 [56];

  AutoTrace::AutoTrace(aAStack_44,"Looper","requestStop",true);
  if (*(int *)(this + 0x78) != 0) {
    FUN_0001bc70(*(int *)(this + 0x78) + 0x10);
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
