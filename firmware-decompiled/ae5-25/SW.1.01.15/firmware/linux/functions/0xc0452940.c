// 功能：显示 coresize。
// 名称：show_coresize
// 地址：0xc0452940
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_coresize(undefined4 param_1,int param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(uint *)(*(int *)(param_2 + 0x24) + 0xd8));
  return;
}
