// 功能：sysfs 读取链路速率 speed：rtnl 锁保护且 netif_running 时调用 __ethtool_get_link_ksettings，成功后以 %d 输出 speed 字段，否则返回 -EINVAL。
// 名称：speed_show
// 地址：0xc063b538
// 组件：Linux
// 反编译器：Ghidra 12.2

int speed_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined1 auStack_58 [4];
  int iStack_54;

  iVar1 = rtnl_trylock();
  if (iVar1 == 0) {
    iVar1 = speed_show_part_0();
  }
  else {
    if ((*(int *)(param_1 + -0x298) << 0x1f < 0) &&
       (iVar1 = __ethtool_get_link_ksettings(param_1 + -0x2c8,auStack_58), iVar1 == 0)) {
      iVar1 = sprintf(param_3,"%d\n",iStack_54);
    }
    else {
      iVar1 = -0x16;
    }
    rtnl_unlock();
  }
  return iVar1;
}
