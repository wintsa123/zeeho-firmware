// 功能：功能未能确认；可见对 __bpf_prog_release_part_0、kfree 的调用。
// 名称：sk_filter_release_rcu
// 地址：0xc0637db4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_filter_release_rcu(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 8) != 1) {
    __bpf_prog_release_part_0();
  }
  kfree(param_1 + -4);
  return;
}
