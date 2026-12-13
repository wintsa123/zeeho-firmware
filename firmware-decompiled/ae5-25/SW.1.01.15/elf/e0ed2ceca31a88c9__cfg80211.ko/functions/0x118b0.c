// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：name_show
// 地址：0x118b0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void name_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  sprintf(param_3,"%s\n",iVar1,param_1,param_4);
  return;
}
