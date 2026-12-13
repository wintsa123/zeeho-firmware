// 功能：WorkQueue：设置 名称。
// 名称：setName
// 地址：0x1c91c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueue::setName(char const*) */

void __thiscall HierarchicalStateMachine::WorkQueue::setName(WorkQueue *this,char *param_1)

{
  int param4;
  int iVar1;
  char acStack_38 [32];

  iVar1 = *(int *)(this + 4);
  for (param4 = 0; param4 < *(int *)(iVar1 + 0x54); param4 = param4 + 1) {
    snprintf(acStack_38,0x20,"%s-%d",param_1,param4);
    Thread::setName((char *)(*(int *)(iVar1 + 0x50) + param4 * 0x10));
  }
  return;
}
