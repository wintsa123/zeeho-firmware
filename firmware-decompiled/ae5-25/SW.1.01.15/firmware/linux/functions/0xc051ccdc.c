// 功能：将调用转交给 sprintf。
// 名称：queue_physical_block_size_show
// 地址：0xc051ccdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_physical_block_size_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",*(ulong *)(param_1 + 0x310));
  return;
}
