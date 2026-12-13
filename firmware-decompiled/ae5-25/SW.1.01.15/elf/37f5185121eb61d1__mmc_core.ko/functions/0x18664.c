// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：modalias_show
// 地址：0x18664
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 modalias_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"sdio:c%02Xv%04Xd%04X\n",(uint)*(byte *)(param_1 + 0x140),
          (uint)*(ushort *)(param_1 + 0x142),(uint)*(ushort *)(param_1 + 0x144));
  return 0x13;
}
