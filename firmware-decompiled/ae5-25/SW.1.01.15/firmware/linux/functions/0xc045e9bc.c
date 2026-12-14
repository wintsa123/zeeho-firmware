// 功能：延迟释放 BPF 程序：把程序内嵌 work 的回调设为 bpf_prog_free_deferred 并用 queue_work_on 投递到工作队列。
// 名称：bpf_prog_free
// 地址：0xc045e9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_prog_free(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x1c) = 0xffffffe0;
  *(undefined4 *)(iVar1 + 0x28) = 0xc045eac9;
  *(int *)(iVar1 + 0x20) = iVar1 + 0x20;
  *(int *)(iVar1 + 0x24) = iVar1 + 0x20;
  queue_work_on(1,0,iVar1 + 0x1c);
  return;
}
