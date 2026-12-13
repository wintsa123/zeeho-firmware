// 功能：将调用转交给 seq_open。
// 名称：tty_drivers_open
// 地址：0xc04c8c70
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_drivers_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_t_start_1_c06d5a78);
  return;
}
