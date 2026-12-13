// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：mmc_date_show
// 地址：0x1332c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_date_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02d/%04d\n",(uint)*(byte *)(param_1 + 0x1e2),(uint)*(ushort *)(param_1 + 0x1de))
  ;
  return;
}
