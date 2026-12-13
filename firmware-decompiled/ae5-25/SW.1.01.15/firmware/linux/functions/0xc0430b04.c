// 功能：将调用转交给 sprintf。
// 名称：fscaps_show
// 地址：0xc0430b04
// 组件：Linux
// 反编译器：Ghidra 12.2

void fscaps_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",DAT_c0808738);
  return;
}
