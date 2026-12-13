// 功能：将调用转交给 sprintf。
// 名称：level_show
// 地址：0xc0588a20
// 组件：Linux
// 反编译器：Ghidra 12.2

void level_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(uint *)(*(int *)(param_1 + 0x4c) + 4));
  return;
}
