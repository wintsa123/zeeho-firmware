// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：mmc_cid_show
// 地址：0x15c98
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_cid_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x\n",*(uint *)(param_1 + 0x160),*(uint *)(param_1 + 0x164),
          *(uint *)(param_1 + 0x168),*(uint *)(param_1 + 0x16c));
  return 0x21;
}
