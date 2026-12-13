// 功能：将调用转交给 seq_open。
// 名称：cpuinfo_open
// 地址：0xc04c9124
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuinfo_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_c_start_1_c06cf43c);
  return;
}
