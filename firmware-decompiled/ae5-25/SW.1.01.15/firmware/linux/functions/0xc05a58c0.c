// 功能：将调用转交给 seq_open。
// 名称：sg_proc_open_debug
// 地址：0xc05a58c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_proc_open_debug(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_dev_seq_start_1_c06ef6d0);
  return;
}
