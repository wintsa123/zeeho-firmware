// 功能：将调用转交给 sprintf。
// 名称：coherency_line_size_show
// 地址：0xc0588a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void coherency_line_size_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(uint *)(*(int *)(param_1 + 0x4c) + 8));
  return;
}
