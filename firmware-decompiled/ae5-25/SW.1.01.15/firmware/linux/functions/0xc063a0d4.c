// 功能：功能未能确认；可见对 bpf_prog_destroy、kfree 的调用。
// 名称：reuseport_free_rcu
// 地址：0xc063a0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void reuseport_free_rcu(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    bpf_prog_destroy();
  }
  kfree(param_1);
  return;
}
