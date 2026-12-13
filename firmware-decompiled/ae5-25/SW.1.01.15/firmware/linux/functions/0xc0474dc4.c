// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：max_ratio_show
// 地址：0xc0474dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void max_ratio_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0xfff,"%lld\n",(ulonglong)*(uint *)(*(int *)(param_1 + 0x4c) + 0x20));
  return;
}
