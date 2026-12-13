// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：mtd_flags_show
// 地址：0xc05a81a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_flags_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"0x%lx\n",*(ulong *)(*(int *)(param_1 + 0x4c) + 4));
  return;
}
