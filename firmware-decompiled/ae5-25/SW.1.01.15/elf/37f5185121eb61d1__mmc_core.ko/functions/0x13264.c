// 功能：将调用转交给 sprintf。
// 名称：mmc_prv_show
// 地址：0x13264
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_prv_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%x\n",(uint)*(byte *)(param_1 + 0x1d4));
  return;
}
