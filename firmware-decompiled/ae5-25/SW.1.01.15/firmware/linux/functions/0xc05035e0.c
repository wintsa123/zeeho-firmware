// 功能：将调用转交给 seq_open。
// 名称：proc_key_users_open
// 地址：0xc05035e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_key_users_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_proc_key_users_start_1_c06dd4e4);
  return;
}
