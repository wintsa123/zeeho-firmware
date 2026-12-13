// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：max_medium_access_timeouts_show
// 地址：0xc059f9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void max_medium_access_timeouts_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%u\n",*(uint *)(param_1 + 0x168));
  return;
}
