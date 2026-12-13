// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：carrier_show
// 地址：0xc063ae2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 carrier_show(int param_1,undefined4 param_2,char *param_3)

{
  if ((int)(*(uint *)(param_1 + -0x298) << 0x1f) < 0) {
    sprintf(param_3,"%d\n",~(*(uint *)(param_1 + -0x298) >> 2) & 1);
    return 2;
  }
  return 0xffffffea;
}
