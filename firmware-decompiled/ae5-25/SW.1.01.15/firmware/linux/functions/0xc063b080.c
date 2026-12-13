// 功能：将调用转交给 sprintf。
// 名称：bql_show_inflight
// 地址：0xc063b080
// 组件：Linux
// 反编译器：Ghidra 12.2

void bql_show_inflight(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x54));
  return;
}
