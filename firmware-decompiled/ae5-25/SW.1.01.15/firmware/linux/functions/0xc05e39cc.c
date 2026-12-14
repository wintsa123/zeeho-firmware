// 功能：sysfs 显示 serio 端口类型，输出两位十六进制 type 字段。
// 名称：type_show
// 地址：0xc05e39cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 type_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02x\n",(uint)*(byte *)(param_1 + -0x43));
  return 3;
}
