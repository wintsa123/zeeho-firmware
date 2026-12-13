// 功能：将调用转交给 sprintf。
// 名称：quirks_show
// 地址：0xc05c6224
// 组件：Linux
// 反编译器：Ghidra 12.2

void quirks_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%x\n",*(uint *)(param_1 + 0x200));
  return;
}
