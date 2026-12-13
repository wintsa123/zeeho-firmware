// 功能：功能未能确认；可见对 reference_count::dec、putRef 的调用。
// 名称：putRef
// 地址：0x1985a
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef
               (void)

{
  void *pvVar1;
  int *in_r0;
  int in_r1;

  if ((*in_r0 != 0) && (reference_count::dec(), in_r0 == (int *)0x0)) {
    if (in_r1 == 0) {
      if (pvRam00000000 != (void *)0x0) {
        operator_delete(pvRam00000000,8);
      }
      pvRam00000000 = (void *)0x0;
    }
    pvVar1 = pvRam00000004;
    if (pvRam00000004 != (void *)0x0) {
      shared_ptr<HierarchicalStateMachine::State>::putRef();
      shared_ptr<HierarchicalStateMachine::State>::putRef();
      operator_delete(pvVar1,0x14);
    }
    pvRam00000004 = (void *)0x0;
  }
  return;
}
