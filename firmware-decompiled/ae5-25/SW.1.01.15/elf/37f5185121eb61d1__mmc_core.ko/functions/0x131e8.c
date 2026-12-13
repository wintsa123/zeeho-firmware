// 功能：将调用转交给 sprintf。
// 名称：mmc_rel_sectors_show
// 地址：0x131e8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_rel_sectors_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%#x\n",(uint)*(byte *)(param_1 + 0x213),param_1,param_4);
  return;
}
