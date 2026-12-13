// 功能：将调用转交给 sprintf。
// 名称：part_partition_show
// 地址：0xc0526184
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_partition_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",*(int *)(param_1 + 0x140));
  return;
}
