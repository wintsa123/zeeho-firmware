// 功能：将调用转交给 __cpuacct_percpu_seq_show。
// 名称：cpuacct_percpu_user_seq_show
// 地址：0xc043a8c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuacct_percpu_user_seq_show(undefined4 param_1)

{
  __cpuacct_percpu_seq_show(param_1,0);
  return;
}
