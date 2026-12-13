// 功能：显示 proc_name。
// 名称：show_proc_name
// 地址：0xc059d0e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_proc_name(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%s\n",*(char **)(*(int *)(param_1 + -0x21c) + 0x68));
  return;
}
