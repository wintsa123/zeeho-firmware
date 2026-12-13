// 功能：将调用转交给 sprintf。
// 名称：queue_discard_granularity_show
// 地址：0xc051cca0
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_discard_granularity_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",*(ulong *)(param_1 + 0x330));
  return;
}
