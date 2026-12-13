// 功能：将调用转交给 sprintf。
// 名称：address_mask_show
// 地址：0x118cc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void address_mask_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%pM\n",param_1 + -0xd2,param_3,param_4);
  return;
}
