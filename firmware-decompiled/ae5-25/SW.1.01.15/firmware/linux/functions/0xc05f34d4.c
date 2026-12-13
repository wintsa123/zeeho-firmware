// 功能：显示 min_sampling_rate。
// 名称：show_min_sampling_rate
// 地址：0xc05f34d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_min_sampling_rate(int param_1,char *param_2)

{
  sprintf(param_2,"%u\n",*(uint *)(param_1 + 0x40));
  return;
}
