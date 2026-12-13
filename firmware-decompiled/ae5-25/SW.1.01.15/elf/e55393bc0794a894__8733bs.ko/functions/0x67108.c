// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：rtw_mdelay_os
// 地址：0x67108
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rtw_mdelay_os(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  param_1 = param_1 + -1;
  do {
    (*_netdev_set_default_ethtool_ops)(0xccccb60);
    param_1 = param_1 + -1;
  } while (param_1 != -1);
  return;
}
