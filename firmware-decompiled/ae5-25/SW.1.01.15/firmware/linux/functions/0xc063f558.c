// 功能：功能未能确认；可见对 qdisc_notify_constprop_0、qdisc_destroy 的调用。
// 名称：notify_and_destroy.constprop.0
// 地址：0xc063f558
// 组件：Linux
// 反编译器：Ghidra 12.2

void notify_and_destroy_constprop_0(void)

{
  int in_r3;
  int in_stack_00000000;

  if (in_stack_00000000 != 0 || in_r3 != 0) {
    qdisc_notify_constprop_0();
    if (in_r3 != 0) {
      qdisc_destroy(in_r3);
      return;
    }
  }
  return;
}
