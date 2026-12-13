// 功能：将调用转交给 simple_attr_open。
// 名称：fops_x32_open
// 地址：0xc04ed894
// 组件：Linux
// 反编译器：Ghidra 12.2

void fops_x32_open(undefined4 param_1,undefined4 param_2)

{
  simple_attr_open(param_1,param_2,0xc04ed105,0xc04ed0fd,"0x%08llx\n");
  return;
}
