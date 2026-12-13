// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：sdev_show_type
// 地址：0xc059d42c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sdev_show_type(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%d\n",(uint)*(byte *)(param_1 + -0x84));
  return;
}
