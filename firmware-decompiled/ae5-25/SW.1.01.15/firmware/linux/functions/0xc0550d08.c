// 功能：将调用转交给 single_open。
// 名称：sp_clk_proc_open
// 地址：0xc0550d08
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_clk_proc_open(undefined4 param_1,undefined4 param_2)

{
  single_open(param_2,0xc0551205,0);
  return;
}
