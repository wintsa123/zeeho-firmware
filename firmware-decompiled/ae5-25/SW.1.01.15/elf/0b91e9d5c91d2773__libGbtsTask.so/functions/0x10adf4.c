// 功能：启动 get_play_status。
// 名称：start_get_play_status
// 地址：0x10adf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void start_get_play_status(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_get_play_status();
  if (iVar2 != 0) {
    if (DAT_0047b0a8 != 0) {
      CsrSchedTimerCancel(DAT_0047b0a8,0);
      DAT_0047b0a8 = 0;
    }
    iVar2 = a2dp_get_playing_addr();
    if (iVar2 == 0) {
      uVar4 = 0;
      do {
        iVar2 = avrcp_get_addr_by_index(uVar4 & 0xff);
        if (iVar2 != 0) goto LAB_0010ae1e;
        uVar4 = uVar4 + 1;
      } while (uVar4 != 3);
      iVar2 = ap_has_a2dp();
      if (iVar2 == 0) goto LAB_0010aeb2;
      DAT_0047b0a8 = CsrSchedTimerSet(&DAT_000f4240,&DAT_0010af65,0,0);
    }
    else {
LAB_0010ae1e:
      iVar3 = ap_has_a2dp();
      if (iVar3 == 0) {
LAB_0010aeb2:
        iVar2 = avrcp_get_addr_by_index(0);
        if (iVar2 == 0) {
          DAT_0047b0a8 = CsrSchedTimerSet(get_play_status_time * 1000,&DAT_0010af65,0,0);
          goto LAB_0010ae98;
        }
        iVar3 = avrcp_get_avrcp_status_by_addr();
        if (iVar3 == 1) {
          DAT_0047b0a8 = CsrSchedTimerSet(&DAT_000f4240,&DAT_0010af65,0);
        }
        else {
          DAT_0047b0a8 = CsrSchedTimerSet(get_play_status_time * 1000,&DAT_0010af65,0);
        }
      }
      else {
        DAT_0047b0a8 = CsrSchedTimerSet(&DAT_000f4240,&DAT_0010af65,0);
      }
      iVar3 = avrcp_get_avrcp_status_by_addr(iVar2);
      if ((iVar3 == 1) || (iVar3 = a2dp_get_stream_support(), iVar3 == 0)) {
        if (iVar1 == __stack_chk_guard) {
          avrcp_requst_play_status(iVar2);
          return;
        }
        goto LAB_0010af28;
      }
    }
  }
LAB_0010ae98:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0010af28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
