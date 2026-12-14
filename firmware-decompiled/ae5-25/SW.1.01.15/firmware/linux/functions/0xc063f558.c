// 功能：通知 qdisc 变更并销毁被替换的旧 qdisc：当传入的旧或新 qdisc 非空时调用 qdisc_notify 发送通知，若旧 qdisc 非空再调用 qdisc_destroy 释放。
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
