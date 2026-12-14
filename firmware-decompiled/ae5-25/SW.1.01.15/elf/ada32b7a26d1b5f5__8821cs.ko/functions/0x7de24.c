// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、dbg_rtw_zmalloc、_rtw_memcpy、rtw_get_wps_ie、rtw_get_p2p_ie，使用字符串 "%s%sRTW: %s beacon_head_len=%zu, beacon_tail_…"，并访问全局量 LAB_0007df6e，根据条件分支处理。
// 名称：FUN_0007de24
// 地址：0x7de24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0007de24(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_2c = 0;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s beacon_head_len=%zu, beacon_tail_len=%zu\n",&_LC1,&_LC1,"rtw_add_beacon",
           param_3,param_5);
  }
  uVar4 = ((*(uint *)(param_1 + 0x18) ^ 0x10) & 0x1f) >> 4;
  if (param_3 < 0x18) {
    uVar4 = 1;
  }
  if (uVar4 != 0) {
    return 0xffffffea;
  }
  iVar6 = param_3 + param_5;
  iVar2 = dbg_rtw_zmalloc(iVar6,1,"rtw_add_beacon",0x1500);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  _rtw_memcpy(iVar2,param_2 + 0x18,param_3 - 0x18);
  _rtw_memcpy(iVar2 + (param_3 - 0x18),param_4,param_5);
  local_24 = iVar6 + -0x18;
  iVar3 = rtw_get_wps_ie(iVar2 + 0xc,iVar6 + -0x24,0,&local_28);
  if ((iVar3 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: add bcn, wps_ielen=%d\n",&_LC1,&_LC1,local_28);
  }
  if (*(char *)(param_1 + 0x4508) == '\x02') {
    iVar3 = rtw_get_p2p_ie(iVar2 + 0xc,local_24 + -0xc,0,&local_2c);
    if (iVar3 == 0) {
      bVar1 = false;
    }
    else {
      if (rtw_drv_log_level < 4) {
        if (*(int *)(param_1 + 0x43e4) != 0) {
LAB_0007df6e:
          _rtw_p2p_set_role(param_1 + 0x40f8,3);
          if (*(int *)(param_1 + 0x43e4) != 10) {
            *(undefined4 *)(param_1 + 0x43e4) = 10;
          }
          *(undefined1 *)(param_1 + 0x440a) = 0xf;
          bVar1 = true;
          goto LAB_0007def2;
        }
      }
      else {
        printk("%s%sRTW: got p2p_ie, len=%d\n",&_LC1,&_LC1,local_2c);
        if (*(int *)(param_1 + 0x43e4) != 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: enter GO Mode, p2p_ielen=%d\n",&_LC1,&_LC1,local_2c);
          }
          goto LAB_0007df6e;
        }
      }
      iVar3 = rtw_p2p_enable(param_1,3);
      uVar5 = 0xffffffa1;
      if (iVar3 == 0) goto LAB_0007df14;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: Enable P2P function for the first time\n",&_LC1,&_LC1);
      }
      *(undefined4 *)(param_1 + 0x1504) = 3;
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
LAB_0007def2:
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xd29) == '\x01') {
    rtw_ies_remove_ie(iVar2,&local_24,0xc,0xdd,&P2P_OUI,4);
    rtw_ies_remove_ie(iVar2,&local_24,0xc,0xdd,&WFD_OUI,4);
  }
  iVar3 = rtw_check_beacon_data(param_1,iVar2,local_24);
  if (iVar3 == 1) {
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x43f9) = *(undefined1 *)(param_1 + 0x710);
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0xffffffea;
  }
LAB_0007df14:
  dbg_rtw_mfree(iVar2,iVar6,1,"rtw_add_beacon",0x1549);
  return uVar5;
}
