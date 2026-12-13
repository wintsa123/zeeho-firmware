// 功能：将调用转交给 seq_open。
// 名称：misc_seq_open
// 地址：0xc0569a00
// 组件：Linux
// 反编译器：Ghidra 12.2

void misc_seq_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_misc_seq_start_1_c06edd74);
  return;
}
