// 功能：将调用转交给 sprintf。
// 名称：number_of_sets_show
// 地址：0xc05889e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void number_of_sets_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(uint *)(*(int *)(param_1 + 0x4c) + 0xc));
  return;
}
