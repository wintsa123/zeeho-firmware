// 功能：功能未能确认；可见对 kfree、vfree 的调用。
// 名称：__bpf_prog_free
// 地址：0xc045eab4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __bpf_prog_free(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0xc));
  vfree(param_1);
  return;
}
