// 功能：将调用转交给 sprintf。
// 名称：queue_ra_show
// 地址：0xc051cd64
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_ra_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",*(int *)(param_1 + 0xd0) << 2);
  return;
}
