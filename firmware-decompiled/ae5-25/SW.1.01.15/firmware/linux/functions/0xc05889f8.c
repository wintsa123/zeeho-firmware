// 功能：将调用转交给 sprintf。
// 名称：ways_of_associativity_show
// 地址：0xc05889f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ways_of_associativity_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(uint *)(*(int *)(param_1 + 0x4c) + 0x10));
  return;
}
