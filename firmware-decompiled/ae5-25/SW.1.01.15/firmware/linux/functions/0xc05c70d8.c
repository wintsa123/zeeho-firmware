// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：wMaxPacketSize_show
// 地址：0xc05c70d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wMaxPacketSize_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%04x\n",*(ushort *)(*(int *)(param_1 + -8) + 4) & 0x7ff);
  return 5;
}
