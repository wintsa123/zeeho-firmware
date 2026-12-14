// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::WorkQueueImpl::shutdown、Semaphore::up、Thread::join、operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：shutdown
// 地址：0x1c830
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueueImpl::shutdown() */

void __thiscall HierarchicalStateMachine::WorkQueueImpl::shutdown(WorkQueueImpl *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  this[0x59] = (WorkQueueImpl)0x1;
  for (iVar3 = 0; iVar3 < *(int *)(this + 0x54); iVar3 = iVar3 + 1) {
    Semaphore::up((Semaphore *)(this + 0x28));
  }
  for (iVar3 = 0; iVar2 = *(int *)(this + 0x50), iVar3 < *(int *)(this + 0x54); iVar3 = iVar3 + 1) {
    Thread::join((Thread *)(iVar2 + iVar3 * 0x10));
  }
  if (iVar2 != 0) {
    iVar2 = iVar2 + *(int *)(iVar2 + -4) * 0x10;
    while (*(int *)(this + 0x50) != iVar2) {
      puVar1 = (undefined4 *)(iVar2 + -0x10);
      iVar2 = iVar2 + -0x10;
      (**(code **)*puVar1)(iVar2);
    }
    operator_delete__((void *)(iVar2 + -8),*(int *)(iVar2 + -4) * 0x10 + 8);
  }
  *(undefined4 *)(this + 0x50) = 0;
  return;
}
