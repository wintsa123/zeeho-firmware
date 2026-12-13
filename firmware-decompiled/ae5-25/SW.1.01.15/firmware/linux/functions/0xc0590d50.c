// 功能：将调用转交给 sprintf。
// 名称：loop_attr_do_show_sizelimit
// 地址：0xc0590d50
// 组件：Linux
// 反编译器：Ghidra 12.2

void loop_attr_do_show_sizelimit(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%llu\n",*(ulonglong *)(*(int *)(param_1 + 0x1a8) + 0x10));
  return;
}
