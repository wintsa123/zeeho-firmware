// 功能：cgroup 离线回调：关中断遍历该 blkcg 的 blkg 链表并逐个 blkg_destroy。
// 名称：blkcg_css_offline
// 地址：0xc052a518
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc052a51c) */

void blkcg_css_offline(int param_1)

{
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x74) == 0) {
    enableIRQinterrupts();
    return;
  }
  do {
    blkg_destroy(*(int *)(param_1 + 0x74) + -0xc);
  } while (*(int *)(param_1 + 0x74) != 0);
  enableIRQinterrupts();
  return;
}
