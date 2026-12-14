// 功能：实现 promote：处理相关业务逻辑；调用 atomic::add，根据条件分支处理，返回处理结果。
// 名称：promote
// 地址：0x1ba78
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>::promote() const */

void HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>::promote(void)

{
  undefined4 *in_r0;
  int *piVar1;
  undefined4 *in_r1;

  *in_r0 = 0;
  in_r0[1] = 0;
  piVar1 = (int *)*in_r1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    atomic::add(piVar1,1);
    in_r0[1] = in_r1[1];
    *in_r0 = *in_r1;
  }
  return;
}
