// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：bcdDevice_show
// 地址：0xc05df210
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bcdDevice_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%04x\n",(uint)DAT_c082ab50);
  return 5;
}
