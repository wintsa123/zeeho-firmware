// 功能：功能未能确认；可见对 HierarchicalStateMachine::atomic::add 的调用。
// 名称：FUN_0001fc90
// 地址：0x1fc90
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001fc90(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;

  param_1[1] = param_2[1];
  piVar1 = (int *)*param_2;
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    HierarchicalStateMachine::atomic::add(piVar1,1);
  }
  return param_1;
}
