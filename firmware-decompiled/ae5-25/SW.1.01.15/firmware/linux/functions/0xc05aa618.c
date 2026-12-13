// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：mtd_partition_offset_show
// 地址：0xc05aa618
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_partition_offset_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%lld\n",*(longlong *)(*(int *)(param_1 + 0x4c) + 0x240));
  return;
}
