// 功能：将调用转交给 simple_attr_open。
// 名称：mmc_dbg_card_status_fops_open
// 地址：0x19c7c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_dbg_card_status_fops_open(undefined4 param_1,undefined4 param_2)

{
  simple_attr_open(param_1,param_2,mmc_dbg_card_status_get,0,"%08llx\n");
  return;
}
