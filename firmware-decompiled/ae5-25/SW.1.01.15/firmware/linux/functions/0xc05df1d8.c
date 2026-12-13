// 功能：将调用转交给 sprintf。
// 名称：bDeviceSubClass_show
// 地址：0xc05df1d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bDeviceSubClass_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",(uint)DAT_c082ab49);
  return;
}
