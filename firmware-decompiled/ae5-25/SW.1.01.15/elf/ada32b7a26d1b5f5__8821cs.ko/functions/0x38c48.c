// 功能：功能未能确认；可见对 dbg_rtw_zmalloc、dbg_rtw_mfree 的调用。
// 名称：report_sta_timeout_event
// 地址：0x38c48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void report_sta_timeout_event(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 local_1a;

  local_1a = param_3;
  iVar2 = dbg_rtw_zmalloc(0x28,1,"report_sta_timeout_event",0x35b6);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)dbg_rtw_zmalloc(0x14,1,"report_sta_timeout_event",0x35bb);
    if (puVar3 == (undefined1 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"report_sta_timeout_event",0x35bd);
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0xb;
      *(undefined4 *)(iVar2 + 0xc) = 0x14;
      *(undefined1 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined2 *)(puVar3 + 2) = 0x10;
      *puVar3 = 6;
      uVar1 = ATOMIC_INC_RETURN(param_1 + 0x708);
      puVar3[1] = uVar1;
      _rtw_memcpy(puVar3 + 4,param_2,6);
      _rtw_memcpy(puVar3 + 10,&local_1a,2);
      iVar4 = rtw_get_stainfo(param_1 + 0x13b8,param_2);
      if (iVar4 == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (uint)*(byte *)(iVar4 + 0x20);
      }
      *(uint *)(puVar3 + 0x10) = uVar5;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: report_del_sta_event: delete STA, mac_id=%d\n",&_LC1,&_LC1);
      }
      rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
    }
  }
  return;
}
