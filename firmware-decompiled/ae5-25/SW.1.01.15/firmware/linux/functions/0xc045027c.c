// 功能：功能未能确认；可见对 warn_slowpath_null、plist_del 的调用。
// 名称：__unqueue_futex
// 地址：0xc045027c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __unqueue_futex(int param_1)

{
  if ((int *)(param_1 + 0xc) == *(int **)(param_1 + 0xc)) {
    warn_slowpath_null("kernel/futex.c",0x4eb);
    return;
  }
  plist_del(param_1,*(undefined4 *)(param_1 + 0x18));
  return;
}
