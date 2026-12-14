// 功能：读取接口默认授权标志：从设备 flags 的第 7 位取值并输出 "0/1" 文本。
// 名称：interface_authorized_default_show
// 地址：0xc05bf8c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 interface_authorized_default_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",(*(uint *)(*(int *)(param_1 + -0x3c) + 0xa8) & 0xff) >> 7);
  return 2;
}
