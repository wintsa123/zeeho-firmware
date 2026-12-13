// 功能：初始化 module。
// 名称：init_module
// 地址：0x2cfa4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int init_module(void)

{
  int iVar1;

  iVar1 = register_pernet_device(&DAT_00035208);
  if (iVar1 == 0) {
    iVar1 = wiphy_sysfs_init();
    if (iVar1 == 0) {
      iVar1 = register_netdevice_notifier(&DAT_00035224);
      if (iVar1 == 0) {
        iVar1 = nl80211_init();
        if (iVar1 == 0) {
          DAT_00038900 = debugfs_create_dir("ieee80211",0);
          iVar1 = regulatory_init();
          if (iVar1 == 0) {
            cfg80211_wq = __alloc_workqueue_key("cfg80211",0xa000a,1,0,0);
            if (cfg80211_wq != 0) {
              return 0;
            }
            regulatory_exit();
            iVar1 = -0xc;
          }
          debugfs_remove(DAT_00038900);
          nl80211_exit();
        }
        unregister_netdevice_notifier(&DAT_00035224);
      }
      wiphy_sysfs_exit();
    }
    unregister_pernet_device(&DAT_00035208);
  }
  return iVar1;
}
