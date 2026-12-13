// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：bmAttributes_show
// 地址：0xc05c7114
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bmAttributes_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02x\n",(uint)*(byte *)(*(int *)(param_1 + -8) + 3));
  return 3;
}
