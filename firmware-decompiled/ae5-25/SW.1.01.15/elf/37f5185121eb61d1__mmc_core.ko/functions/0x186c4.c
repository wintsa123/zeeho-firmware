// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：class_show
// 地址：0x186c4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 class_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%02x\n",(uint)*(byte *)(param_1 + 0x140));
  return 5;
}
