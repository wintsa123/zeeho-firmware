// 功能：真正释放 BPF 程序：kfree 释放 aux 元数据后 vfree 程序映像内存。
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
