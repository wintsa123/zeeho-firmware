// 功能：将调用转交给 sprintf。
// 名称：max_user_freq_show
// 地址：0xc05eb22c
// 组件：Linux
// 反编译器：Ghidra 12.2

void max_user_freq_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",*(int *)(param_1 + 0x1bc));
  return;
}
