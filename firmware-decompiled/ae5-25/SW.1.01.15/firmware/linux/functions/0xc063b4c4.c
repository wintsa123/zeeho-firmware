// 功能：sysfs 读取双工模式 duplex：rtnl 锁保护且 netif_running 时调用 __ethtool_get_link_ksettings，按 duplex 值输出 half/full/unknown，否则返回 -EINVAL。
// 名称：duplex_show
// 地址：0xc063b4c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int duplex_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *param2;
  undefined1 auStack_58 [8];
  char cStack_50;

  iVar1 = rtnl_trylock();
  if (iVar1 == 0) {
    iVar1 = speed_show_part_0();
  }
  else {
    if ((*(int *)(param_1 + -0x298) << 0x1f < 0) &&
       (iVar1 = __ethtool_get_link_ksettings(param_1 + -0x2c8,auStack_58), iVar1 == 0)) {
      if (cStack_50 == '\0') {
        param2 = "half";
      }
      else {
        param2 = "full";
        if (cStack_50 != '\x01') {
          param2 = "unknown";
        }
      }
      iVar1 = sprintf(param_3,"%s\n",param2);
    }
    else {
      iVar1 = -0x16;
    }
    rtnl_unlock();
  }
  return iVar1;
}
