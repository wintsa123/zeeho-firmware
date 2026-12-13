// 功能：将调用转交给 sprintf。
// 名称：disk_capability_show
// 地址：0xc0524790
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_capability_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%x\n",*(uint *)(param_1 + 0x1ac));
  return;
}
