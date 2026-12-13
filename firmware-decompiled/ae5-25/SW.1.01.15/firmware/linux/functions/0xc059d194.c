// 功能：显示 unique_id。
// 名称：show_unique_id
// 地址：0xc059d194
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_unique_id(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%u\n",*(uint *)(param_1 + -0x1a8));
  return;
}
