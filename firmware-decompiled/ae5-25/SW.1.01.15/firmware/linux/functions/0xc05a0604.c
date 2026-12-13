// 功能：将调用转交给 sd_pr_command。
// 名称：sd_pr_clear
// 地址：0xc05a0604
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_pr_clear(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  sd_pr_command(param_1,3,param_3,param_4,0,0,0,0);
  return;
}
