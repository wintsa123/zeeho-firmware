// 功能：将调用转交给 sprintf。
// 名称：size_show
// 地址：0xc05889d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void size_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%uK\n",*(uint *)(*(int *)(param_1 + 0x4c) + 0x18) >> 10);
  return;
}
