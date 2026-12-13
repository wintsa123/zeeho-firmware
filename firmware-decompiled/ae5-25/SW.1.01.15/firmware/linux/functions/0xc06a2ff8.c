// 功能：功能未能确认；可见对 unregister_netdevice_notifier、unregister_pernet_subsys 的调用。
// 名称：addrconf_cleanup
// 地址：0xc06a2ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void addrconf_cleanup(void)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uStack_18;

  uStack_18 = in_r3;
  unregister_netdevice_notifier(&DAT_c083280c);
  unregister_pernet_subsys(&DAT_c08327f0);
  ipv6_addr_label_cleanup();
  rtnl_lock();
  __rtnl_af_unregister(&DAT_c080314c);
  puVar1 = DAT_c082e368;
  if ((undefined4 **)DAT_c082e368 != &DAT_c082e368) {
    do {
      if (puVar1[100] != 0) {
        addrconf_ifdown(puVar1 + -0xd,1);
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c082e368);
  }
  addrconf_ifdown(DAT_c082e38c,2);
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar2 = (int *)&DAT_c084eb30;
  do {
    while (*piVar2 == 0) {
      piVar2 = piVar2 + 1;
      if (piVar2 == (int *)&DAT_c084eb70) goto LAB_c06a3092;
    }
    piVar2 = piVar2 + 1;
    warn_slowpath_null("net/ipv6/addrconf.c",0x18df);
  } while (piVar2 != (int *)&DAT_c084eb70);
LAB_c06a3092:
  __local_bh_enable_ip(0xc06a3092,0x200);
  cancel_delayed_work(&DAT_c08327a4);
  rtnl_unlock();
  destroy_workqueue(_DAT_c084ec04);
  return;
}
