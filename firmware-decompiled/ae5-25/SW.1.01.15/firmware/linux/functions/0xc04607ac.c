// 功能：context tracking 退出中间层：关闭中断后做递归检查，通过则进入内部退出实现。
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
