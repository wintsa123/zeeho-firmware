// 功能：将调用转交给 simple_attr_open。
// 名称：fault_around_bytes_fops_open
// 地址：0xc047a2b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fault_around_bytes_fops_open(undefined4 param_1,undefined4 param_2)

{
  simple_attr_open(param_1,param_2,0xc0479bbd,0xc047a2d9,"%llu\n");
  return;
}
