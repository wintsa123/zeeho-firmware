// 功能：显示设备描述符 bDeviceClass 字段（两位十六进制）。
// 名称：bDeviceClass_show
// 地址：0xc05c6330
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bDeviceClass_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02x\n",(uint)*(byte *)(param_1 + 0x13c));
  return 3;
}
