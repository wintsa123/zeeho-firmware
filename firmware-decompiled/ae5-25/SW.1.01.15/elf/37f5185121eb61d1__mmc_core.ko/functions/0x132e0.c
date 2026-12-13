// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：mmc_ffu_capable_show
// 地址：0x132e0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_ffu_capable_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",(uint)*(byte *)(param_1 + 0x281),param_1,param_4);
  return 2;
}
