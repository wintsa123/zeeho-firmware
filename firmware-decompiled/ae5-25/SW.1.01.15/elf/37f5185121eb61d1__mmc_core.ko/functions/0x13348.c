// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：mmc_csd_show
// 地址：0x13348
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_csd_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x\n",*(uint *)(param_1 + 0x170),*(uint *)(param_1 + 0x174),
          *(uint *)(param_1 + 0x178),*(uint *)(param_1 + 0x17c));
  return 0x21;
}
