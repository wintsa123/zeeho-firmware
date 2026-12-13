// 功能：显示 bpp。
// 名称：show_bpp
// 地址：0xc054bb04
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_bpp(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%d\n",*(int *)(*(int *)(param_1 + 0x4c) + 0x3c));
  return;
}
