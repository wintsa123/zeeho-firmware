// 功能：功能未能确认；可见对 _rtw_zmalloc、_rtw_mfree 的调用。
// 名称：report_sta_timeout_event
// 地址：0x38a24
// 组件：8733bs.ko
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
  iVar2 = _rtw_zmalloc(0x28);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)_rtw_zmalloc(0x14);
    if (puVar3 == (undefined1 *)0x0) {
      _rtw_mfree(iVar2,0x28);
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
      uVar1 = ATOMIC_INC_RETURN(param_1 + 0x6c0);
      puVar3[1] = uVar1;
      _rtw_memcpy(puVar3 + 4,param_2,6);
      _rtw_memcpy(puVar3 + 10,&local_1a,2);
      iVar4 = rtw_get_stainfo(param_1 + 0x1360,param_2);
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
      rtw_enqueue_cmd(param_1 + 0xf70,iVar2);
    }
  }
  return;
}
