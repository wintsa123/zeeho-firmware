// 功能：将调用转交给 sprintf。
// 名称：part_discard_alignment_show
// 地址：0xc0526128
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_discard_alignment_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(uint *)(param_1 + -8));
  return;
}
