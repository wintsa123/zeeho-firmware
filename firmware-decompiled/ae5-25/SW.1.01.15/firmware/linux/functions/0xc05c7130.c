// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：bEndpointAddress_show
// 地址：0xc05c7130
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bEndpointAddress_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02x\n",(uint)*(byte *)(*(int *)(param_1 + -8) + 2));
  return 3;
}
