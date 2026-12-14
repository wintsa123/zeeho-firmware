// 功能：实现 csa_timer_hdl：处理相关业务逻辑；调用 printk、rtw_set_csa_cmd、rtw_mi_update_iface_status、__local_bh_enable_ip、s，使用字符串 "%s%sRTW: channel switch done "，根据条件分支处理，读写参数对象字段。
// 名称：csa_timer_hdl
// 地址：0x2bbc8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void csa_timer_hdl(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_18 [3];

  iVar2 = *(int *)(param_1 + 0x14);
  if (((*(char *)(iVar2 + 0x108) == '\0') || (iVar1 = *(int *)(iVar2 + 0x104), iVar1 == 0)) ||
     ((*(uint *)(iVar1 + 0x18) & 0x40000000) == 0)) {
    if (*(char *)(iVar2 + 0xacf) == '\0') {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: channel switch done\n",&_LC1,&_LC1);
      }
    }
    else {
      iVar1 = rtw_set_csa_cmd();
      if (iVar1 != 1) {
        *(undefined1 *)(iVar2 + 0xacf) = 0;
        *(undefined1 *)(iVar2 + 0xad0) = 0;
        *(undefined1 *)(iVar2 + 0xad1) = 0;
        *(undefined1 *)(iVar2 + 0xad2) = 0;
        *(undefined1 *)(iVar2 + 0xad3) = 0;
        *(undefined1 *)(iVar2 + 0xad4) = 0;
      }
    }
  }
  else {
    *(int *)(((uint)local_18 & 0xffffe000) + 4) =
         *(int *)(((uint)local_18 & 0xffffe000) + 4) + 0x200;
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) & 0xbfffffff;
    rtw_mi_update_iface_status(iVar1 + 0x18,0x40000000);
    __local_bh_enable_ip(0x2bc36,0x200);
    if (3 < rtw_drv_log_level) {
      local_18[0] = *(undefined4 *)(iVar1 + 0x46a4);
      printk("%s%sRTW: %s(%s) wait beacons more than 70 seconds\n",&_LC1,&_LC1,"csa_timer_hdl");
    }
  }
  return;
}
