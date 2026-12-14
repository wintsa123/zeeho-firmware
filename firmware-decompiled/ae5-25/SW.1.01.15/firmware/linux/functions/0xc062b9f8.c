// 功能：获取新的 link_ksettings：若驱动实现 get_link_ksettings 直接调用，否则调用旧 get_settings 并转换结构，未实现返回 -EOPNOTSUPP。
// 名称：__ethtool_get_link_ksettings
// 地址：0xc062b9f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __ethtool_get_link_ksettings(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_3c [12];

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/ethtool.c",0x228);
    dump_stack();
  }
  if ((*(int **)(param_1 + 0x134))[0x33] != 0) {
    __memzero(param_2,0x48);
    iVar1 = (**(code **)(*(int *)(param_1 + 0x134) + 0xcc))(param_1,param_2);
    return iVar1;
  }
  if (**(int **)(param_1 + 0x134) == 0) {
    iVar1 = -0x5f;
  }
  else {
    __memzero(auStack_3c,0x2c);
    auStack_3c[0] = 1;
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x134))(param_1,auStack_3c);
    if (-1 < iVar1) {
      convert_legacy_settings_to_link_ksettings(param_2,auStack_3c);
    }
  }
  return iVar1;
}
