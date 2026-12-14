// 功能：context tracking 退出入口：先做递归进入保护，成功后调用内部退出流程并返回。
// 名称：__context_tracking_exit
// 地址：0xc0460798
// 组件：Linux
// 反编译器：Ghidra 12.2

void __context_tracking_exit(undefined4 param_1)

{
  int iVar1;

  iVar1 = context_tracking_recursion_enter();
  if (iVar1 == 0) {
    return;
  }
  __context_tracking_exit_part_0(param_1);
  return;
}
