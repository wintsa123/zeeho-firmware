// 功能：将调用转交给 sprintf。
// 名称：queue_io_min_show
// 地址：0xc051ccc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_io_min_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",*(ulong *)(param_1 + 0x31c));
  return;
}
