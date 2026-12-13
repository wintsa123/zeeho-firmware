// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：vlan_ioctl_set
// 地址：0xc061650c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vlan_ioctl_set(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c082e044);
  _DAT_c084bd84 = param_1;
  mutex_unlock(&DAT_c082e044,extraout_r1,extraout_r2,param_4);
  return;
}
