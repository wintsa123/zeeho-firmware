// 功能：将调用转交给 sprintf。
// 名称：part_alignment_offset_show
// 地址：0xc052613c
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_alignment_offset_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%llu\n",*(ulonglong *)(param_1 + -0x10));
  return;
}
