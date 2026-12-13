// 功能：显示 host_busy。
// 名称：show_host_busy
// 地址：0xc059d17c
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_host_busy(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%d\n",*(int *)(param_1 + -0x1d4));
  return;
}
