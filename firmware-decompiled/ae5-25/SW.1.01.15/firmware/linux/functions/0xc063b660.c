// 功能：功能未能确认；可见对 dev_get_stats、sprintf 的调用。
// 名称：netstat_show.constprop.0
// 地址：0xc063b660
// 组件：Linux
// 反编译器：Ghidra 12.2

int netstat_show_constprop_0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_d0 [196];

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = dev_get_stats(param_1 + -0x2c8,auStack_d0);
    iVar1 = sprintf(param_2,"%llu\n",*(ulonglong *)(iVar1 + param_3));
    return iVar1;
  }
  return -0x16;
}
