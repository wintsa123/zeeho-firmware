// 功能：将调用转交给 seq_open。
// 名称：proc_keys_open
// 地址：0xc05035f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_keys_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_proc_keys_start_1_c06dd4f4);
  return;
}
