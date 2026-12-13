// 功能：将调用转交给 seq_open。
// 名称：proc_tty_ldiscs_open
// 地址：0xc0557964
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_tty_ldiscs_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_tty_ldiscs_seq_start_1_c06ecae0);
  return;
}
