// 功能：功能未能确认；可见对 rtw_disassoc_cmd、rtw_indicate_disconnect 的调用。
// 名称：rtw_set_802_11_disassociate
// 地址：0x22d10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_802_11_disassociate(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    rtw_disassoc_cmd(param_1,0);
    rtw_indicate_disconnect(param_1,0);
    rtw_free_assoc_resources_cmd(param_1,1,0);
    iVar1 = _rtw_pwr_wakeup(param_1,2000,"rtw_set_802_11_disassociate");
    if ((iVar1 == 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s(): rtw_pwr_wakeup fail !!!\n",&_LC2,&_LC2,"rtw_set_802_11_disassociate");
    }
  }
  __local_bh_enable_ip(0x22d2c,0x200);
  return 1;
}
