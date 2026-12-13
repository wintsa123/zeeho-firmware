// 功能：将调用转交给 seq_open。
// 名称：fragmentation_open
// 地址：0xc0474580
// 组件：Linux
// 反编译器：Ghidra 12.2

void fragmentation_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_frag_start_1_c06d1b20);
  return;
}
