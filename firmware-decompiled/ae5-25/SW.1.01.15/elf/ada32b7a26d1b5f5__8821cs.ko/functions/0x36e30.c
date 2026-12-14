// 功能：实现 report_del_sta_event：处理相关业务逻辑；调用 dbg_rtw_zmalloc、ATOMIC_INC_RETURN、_rtw_memcpy、rtw_get_stainfo、rtw_stadel_event_callback，使用字符串 "report_del_sta_event"，根据条件分支处理，读写参数对象字段。
// 名称：report_del_sta_event
// 地址：0x36e30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
report_del_sta_event
          (int param_1,undefined1 *param_2,undefined2 param_3,int param_4,undefined1 param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_22 [3];

  local_22[0] = param_3;
  puVar2 = (undefined1 *)dbg_rtw_zmalloc(0x14,1,"report_del_sta_event",0x3036);
  if (puVar2 == (undefined1 *)0x0) {
    uVar1 = 0;
    uVar4 = 0xffffffff;
  }
  else {
    *(undefined2 *)(puVar2 + 2) = 0x10;
    *puVar2 = 4;
    uVar1 = ATOMIC_INC_RETURN(param_1 + 0x708);
    puVar2[1] = uVar1;
    _rtw_memcpy(puVar2 + 4,param_2,6);
    _rtw_memcpy(puVar2 + 10,local_22,2);
    iVar3 = rtw_get_stainfo(param_1 + 0x13b8,param_2);
    uVar4 = 0xffffffff;
    if (iVar3 != 0) {
      uVar4 = (uint)*(byte *)(iVar3 + 0x20);
    }
    *(uint *)(puVar2 + 0x10) = uVar4;
    puVar2[0xc] = param_5;
    if (param_4 == 0) {
      rtw_stadel_event_callback(param_1,puVar2 + 4);
      dbg_rtw_mfree(puVar2,0x14,1,"report_del_sta_event",0x304f);
      uVar1 = 1;
    }
    else {
      iVar3 = dbg_rtw_zmalloc(0x28,1,"report_del_sta_event",0x3051);
      if (iVar3 == 0) {
        dbg_rtw_mfree(puVar2,0x14,1,"report_del_sta_event",0x3053);
        uVar1 = 0;
      }
      else {
        _rtw_init_listhead(iVar3 + 0x20);
        *(undefined2 *)(iVar3 + 4) = 0xb;
        *(undefined4 *)(iVar3 + 0xc) = 0x14;
        *(undefined1 **)(iVar3 + 8) = puVar2;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
      }
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x mac_id=%d, enqueue:%d, res:%u\n",&_LC1,
           &_LC1,"report_del_sta_event",*(undefined4 *)(param_1 + 0x46a4),*param_2,param_2[1],
           param_2[2],param_2[3],param_2[4],param_2[5],uVar4,param_4,uVar1);
  }
  return uVar1;
}
