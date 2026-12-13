// 功能：添加 ba_rsp_hdl。
// 名称：add_ba_rsp_hdl
// 地址：0x3a75c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 add_ba_rsp_hdl(int param_1,uint *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  char *pcVar16;
  bool bVar17;

  iVar9 = rtw_get_stainfo(param_1 + 0x1360,param_2 + 2);
  if (iVar9 != 0) {
    uVar15 = *param_2;
    uVar1 = *(undefined1 *)((int)param_2 + 0xe);
    uVar2 = *(undefined1 *)((int)param_2 + 0xf);
    uVar10 = _rtw_get_current_time();
    iVar11 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x668);
    if (iVar11 == 0) {
      iVar11 = 0;
      while( true ) {
        iVar12 = FUN_00031936(param_1,param_2 + 2,1,uVar15 & 0xff,uVar2,uVar1,0,1);
        iVar11 = iVar11 + 1;
        iVar13 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        if ((iVar13 == 1) || (iVar13 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar13 == 1))
        break;
        bVar17 = iVar11 == 2;
        if (iVar11 < 3) {
          bVar17 = iVar12 == 0;
        }
        if (!bVar17) break;
        rtw_msleep_os(0x32);
      }
      if (3 < rtw_drv_log_level) {
        uVar14 = *(undefined4 *)(param_1 + 0x463c);
        uVar7 = param_2[2];
        uVar3 = *(undefined1 *)((int)param_2 + 9);
        uVar4 = *(undefined1 *)((int)param_2 + 10);
        uVar5 = *(undefined1 *)((int)param_2 + 0xb);
        uVar8 = param_2[3];
        uVar6 = *(undefined1 *)((int)param_2 + 0xd);
        if (iVar12 == 0) {
          pcVar16 = "";
        }
        else {
          pcVar16 = ", acked";
        }
        uVar10 = _rtw_get_passing_time_ms(uVar10);
        printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x status:=%u tid=%u size:%u%s, %d/%d in %u ms\n"
               ,&_LC1,&_LC1,"issue_addba_rsp_wait_ack",uVar14,(char)uVar7,uVar3,uVar4,uVar5,
               (char)uVar8,uVar6,uVar1,uVar15 & 0xff,uVar2,pcVar16,iVar11,3,uVar10);
      }
    }
    rtw_set_bit(0,uVar15 * 0x3c + iVar9 + 0x778);
    if (*(char *)((int)param_2 + 0xe) == '\0') {
      iVar9 = uVar15 * 0x3c + iVar9;
      *(undefined1 *)(iVar9 + 0x745) = 1;
      *(undefined1 *)(iVar9 + 0x74b) = *(undefined1 *)((int)param_2 + 0xf);
    }
    else if (*(char *)((int)param_2 + 0xe) == '%') {
      *(undefined1 *)(uVar15 * 0x3c + iVar9 + 0x745) = 0;
    }
  }
  return 0;
}
