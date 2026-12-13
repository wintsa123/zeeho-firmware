// 功能：将调用转交给 seq_open。
// 名称：gpiolib_open
// 地址：0xc0546d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiolib_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_gpiolib_seq_start_1_c06eab14);
  return;
}
