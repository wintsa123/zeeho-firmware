// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：protection_type_show
// 地址：0xc059fa7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void protection_type_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%u\n",(uint)*(byte *)(param_1 + 0x172));
  return;
}
