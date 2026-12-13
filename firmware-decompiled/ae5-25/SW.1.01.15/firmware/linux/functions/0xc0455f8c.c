// 功能：将调用转交给 pin_kill。
// 名称：acct_exit_ns
// 地址：0xc0455f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void acct_exit_ns(int param_1)

{
  pin_kill(*(undefined4 *)(param_1 + 0x38));
  return;
}
