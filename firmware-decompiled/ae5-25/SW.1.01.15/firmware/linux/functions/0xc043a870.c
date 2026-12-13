// 功能：将调用转交给 cpuacct_cpuusage_read_constprop_0。
// 名称：cpuusage_user_read
// 地址：0xc043a870
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043a876) */

void cpuusage_user_read(undefined4 param_1)

{
  cpuacct_cpuusage_read_constprop_0(param_1);
  return;
}
