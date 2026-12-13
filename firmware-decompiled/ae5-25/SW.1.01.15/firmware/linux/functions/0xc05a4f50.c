// 功能：将调用转交给 kfree。
// 名称：dev_seq_stop
// 地址：0xc05a4f50
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_seq_stop(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x48));
  return;
}
