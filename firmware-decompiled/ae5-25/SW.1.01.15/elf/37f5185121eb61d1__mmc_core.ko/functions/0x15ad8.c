// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：mmc_ocr_show
// 地址：0x15ad8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_ocr_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%08x\n",*(uint *)(param_1 + 0x138));
  return 0xb;
}
