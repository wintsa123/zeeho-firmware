// 功能：功能未能确认；可见对 printk、rtw_set_csa_cmd 的调用。
// 名称：csa_timer_hdl
// 地址：0x2beaa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void csa_timer_hdl(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_18 [3];

  iVar2 = *(int *)(param_1 + 0x14);
  if (((*(char *)(iVar2 + 0xfc) == '\0') || (iVar1 = *(int *)(iVar2 + 0xf8), iVar1 == 0)) ||
     ((*(uint *)(iVar1 + 0x18) & 0x40000000) == 0)) {
    if (*(char *)(iVar2 + 0xac8) == '\0') {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: channel switch done\n",&_LC1,&_LC1);
      }
    }
    else {
      iVar1 = rtw_set_csa_cmd();
      if (iVar1 != 1) {
        *(undefined1 *)(iVar2 + 0xac8) = 0;
        *(undefined1 *)(iVar2 + 0xac9) = 0;
        *(undefined1 *)(iVar2 + 0xaca) = 0;
        *(undefined1 *)(iVar2 + 0xacb) = 0;
        *(undefined1 *)(iVar2 + 0xacc) = 0;
        *(undefined1 *)(iVar2 + 0xacd) = 0;
      }
    }
  }
  else {
    *(int *)(((uint)local_18 & 0xffffe000) + 4) =
         *(int *)(((uint)local_18 & 0xffffe000) + 4) + 0x200;
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) & 0xbfffffff;
    rtw_mi_update_iface_status(iVar1 + 0x18,0x40000000);
    __local_bh_enable_ip(0x2bf18,0x200);
    if (3 < rtw_drv_log_level) {
      local_18[0] = *(undefined4 *)(iVar1 + 0x463c);
      printk("%s%sRTW: %s(%s) wait beacons more than 70 seconds\n",&_LC1,&_LC1,"csa_timer_hdl");
    }
  }
  return;
}
