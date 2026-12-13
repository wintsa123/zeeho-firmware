// 功能：将调用转交给 __bpf_prog_free。
// 名称：bpf_prog_free_deferred
// 地址：0xc045eac8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_prog_free_deferred(int param_1)

{
  __bpf_prog_free(*(undefined4 *)(param_1 + -8));
  return;
}
