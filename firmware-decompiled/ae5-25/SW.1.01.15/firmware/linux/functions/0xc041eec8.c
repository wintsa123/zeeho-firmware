// 功能：将调用转交给 single_open。
// 名称：execdomains_proc_open
// 地址：0xc041eec8
// 组件：Linux
// 反编译器：Ghidra 12.2

void execdomains_proc_open(undefined4 param_1,undefined4 param_2)

{
  single_open(param_2,0xc041eed9,0);
  return;
}
