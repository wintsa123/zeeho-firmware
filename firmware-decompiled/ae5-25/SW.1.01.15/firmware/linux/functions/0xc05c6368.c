// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：idProduct_show
// 地址：0xc05c6368
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 idProduct_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%04x\n",(uint)*(ushort *)(param_1 + 0x142));
  return 5;
}
