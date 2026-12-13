// 功能：将调用转交给 scnprintf。
// 名称：print_cpus_isolated
// 地址：0xc0586e24
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_cpus_isolated(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  scnprintf(param_3,0xffe,"%*pbl\n",1,0xc08396e4);
  return;
}
