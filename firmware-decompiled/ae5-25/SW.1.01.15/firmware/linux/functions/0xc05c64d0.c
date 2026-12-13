// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：interface_authorized_show
// 地址：0xc05c64d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 interface_authorized_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",(uint)(*(byte *)(param_1 + -8) >> 7));
  return 2;
}
