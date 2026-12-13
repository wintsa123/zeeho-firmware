// 功能：显示 prot_capabilities。
// 名称：show_prot_capabilities
// 地址：0xc059d0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_prot_capabilities(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%u\n",*(uint *)(param_1 + -0x158));
  return;
}
