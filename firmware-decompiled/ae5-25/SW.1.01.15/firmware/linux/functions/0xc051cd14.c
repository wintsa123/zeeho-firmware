// 功能：将调用转交给 sprintf。
// 名称：queue_max_integrity_segments_show
// 地址：0xc051cd14
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_max_integrity_segments_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",(uint)*(ushort *)(param_1 + 0x33a));
  return;
}
