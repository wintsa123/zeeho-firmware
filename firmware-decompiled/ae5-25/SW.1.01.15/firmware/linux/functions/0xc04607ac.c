// 功能：功能未能确认；可见对 disableIRQinterrupts、context_tracking_recursion_enter 的调用。
// 名称：context_tracking_exit.part.0
// 地址：0xc04607ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void context_tracking_exit_part_0(undefined4 param_1)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = context_tracking_recursion_enter();
  if (iVar1 != 0) {
    __context_tracking_exit_part_0(param_1);
  }
  return;
}
